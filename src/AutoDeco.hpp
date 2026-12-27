
#pragma once

#include <vector>
#include <string>
#include <cmath>

namespace autodeco {

    struct DecorationPlacement {
        int objectID = 0;

        float x = 0.0f;
        float y = 0.0f;

        float rotation = 0.0f;
        float scale = 1.0f;

        bool flipX = false;
        bool flipY = false;
    };

    class AutoDecoEngine {
    private:
        std::vector<DecorationPlacement> m_placements;

    public:

        void clear() {
            m_placements.clear();
        }

        bool addDecoration(
            int objectID,
            float x,
            float y,
            float rotation,
            float scale
        ) {
            if (objectID <= 0 ||
                !std::isfinite(x) ||
                !std::isfinite(y) ||
                !std::isfinite(rotation) ||
                !std::isfinite(scale) ||
                scale <= 0.0f) {
                return false;
            }

            DecorationPlacement placement;

            placement.objectID = objectID;
            placement.x = x;
            placement.y = y;
            placement.rotation = rotation;
            placement.scale = scale;

            m_placements.push_back(placement);

            return true;
        }

        const std::vector<DecorationPlacement>&
        getPlacements() const {
            return m_placements;
        }

        size_t getCount() const {
            return m_placements.size();
        }

        bool isEmpty() const {
            return m_placements.empty();
        }
    };

}
#pragma once

#include <vector>
#include <string>
#include <cmath>

namespace autodeco {

    struct DecorationPlacement {
        int objectID = 0;

        float x = 0.0f;
        float y = 0.0f;

        float rotation = 0.0f;
        float scale = 1.0f;

        bool flipX = false;
        bool flipY = false;
    };

    class AutoDecoEngine {
    private:
        std::vector<DecorationPlacement> m_placements;

    public:

        void clear() {
            m_placements.clear();
        }

        bool addDecoration(
            int objectID,
            float x,
            float y,
            float rotation,
            float scale
        ) {
            if (objectID <= 0 ||
                !std::isfinite(x) ||
                !std::isfinite(y) ||
                !std::isfinite(rotation) ||
                !std::isfinite(scale) ||
                scale <= 0.0f) {
                return false;
            }

            DecorationPlacement placement;

            placement.objectID = objectID;
            placement.x = x;
            placement.y = y;
            placement.rotation = rotation;
            placement.scale = scale;

            m_placements.push_back(placement);

            return true;
        }

        const std::vector<DecorationPlacement>&
        getPlacements() const {
            return m_placements;
        }

        size_t getCount() const {
            return m_placements.size();
        }

        bool isEmpty() const {
            return m_placements.empty();
        }
    };

}
