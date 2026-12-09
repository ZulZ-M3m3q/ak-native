#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00103F78
// Address: 0x103f78 - 0x104270
void sub_00103F78_0x103f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103F78_0x103f78");
#endif

    switch (ctx->pc) {
        case 0x1040f4u: goto label_1040f4;
        case 0x10413cu: goto label_10413c;
        case 0x104184u: goto label_104184;
        case 0x1041a8u: goto label_1041a8;
        case 0x1041b0u: goto label_1041b0;
        case 0x1041b8u: goto label_1041b8;
        case 0x1041c0u: goto label_1041c0;
        case 0x1041d4u: goto label_1041d4;
        case 0x1041e8u: goto label_1041e8;
        case 0x104234u: goto label_104234;
        case 0x104248u: goto label_104248;
        case 0x104250u: goto label_104250;
        case 0x104264u: goto label_104264;
        default: break;
    }

    ctx->pc = 0x103f78u;

    // 0x103f78: 0x8ccd0058  lw          $t5, 0x58($a2)
    ctx->pc = 0x103f78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x103f7c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x103f7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103f80: 0x8caf0058  lw          $t7, 0x58($a1)
    ctx->pc = 0x103f80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x103f84: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x103f84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103f88: 0x8cae005c  lw          $t6, 0x5C($a1)
    ctx->pc = 0x103f88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
    // 0x103f8c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x103f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x103f90: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x103f90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x103f94: 0xac6f0058  sw          $t7, 0x58($v1)
    ctx->pc = 0x103f94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 15));
    // 0x103f98: 0x8ccd0004  lw          $t5, 0x4($a2)
    ctx->pc = 0x103f98u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x103f9c: 0x8ccf005c  lw          $t7, 0x5C($a2)
    ctx->pc = 0x103f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
    // 0x103fa0: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x103fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x103fa4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x103fa4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x103fa8: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x103fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x103fac: 0x8c4f000c  lw          $t7, 0xC($v0)
    ctx->pc = 0x103facu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x103fb0: 0xad2821  addu        $a1, $a1, $t5
    ctx->pc = 0x103fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x103fb4: 0xac6e005c  sw          $t6, 0x5C($v1)
    ctx->pc = 0x103fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 14));
    // 0x103fb8: 0xef3821  addu        $a3, $a3, $t7
    ctx->pc = 0x103fb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
    // 0x103fbc: 0x8c4d0008  lw          $t5, 0x8($v0)
    ctx->pc = 0x103fbcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x103fc0: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x103fc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x103fc4: 0x8c4f0014  lw          $t7, 0x14($v0)
    ctx->pc = 0x103fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x103fc8: 0xcd3021  addu        $a2, $a2, $t5
    ctx->pc = 0x103fc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x103fcc: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x103fccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x103fd0: 0x8c690014  lw          $t1, 0x14($v1)
    ctx->pc = 0x103fd0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x103fd4: 0x10e4021  addu        $t0, $t0, $t6
    ctx->pc = 0x103fd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 14)));
    // 0x103fd8: 0x8c4d001c  lw          $t5, 0x1C($v0)
    ctx->pc = 0x103fd8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x103fdc: 0x12f4821  addu        $t1, $t1, $t7
    ctx->pc = 0x103fdcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x103fe0: 0x8c4e0018  lw          $t6, 0x18($v0)
    ctx->pc = 0x103fe0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x103fe4: 0x8c6a0018  lw          $t2, 0x18($v1)
    ctx->pc = 0x103fe4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x103fe8: 0x8c6b001c  lw          $t3, 0x1C($v1)
    ctx->pc = 0x103fe8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x103fec: 0x8c4f0020  lw          $t7, 0x20($v0)
    ctx->pc = 0x103fecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x103ff0: 0x14e5021  addu        $t2, $t2, $t6
    ctx->pc = 0x103ff0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
    // 0x103ff4: 0x8c6c0020  lw          $t4, 0x20($v1)
    ctx->pc = 0x103ff4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x103ff8: 0x16d5821  addu        $t3, $t3, $t5
    ctx->pc = 0x103ff8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x103ffc: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x103ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x104000: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x104000u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x104004: 0x8c6e0060  lw          $t6, 0x60($v1)
    ctx->pc = 0x104004u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x104008: 0x8c4f0060  lw          $t7, 0x60($v0)
    ctx->pc = 0x104008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x10400c: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x10400cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x104010: 0xac690014  sw          $t1, 0x14($v1)
    ctx->pc = 0x104010u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 9));
    // 0x104014: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x104014u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x104018: 0xac6a0018  sw          $t2, 0x18($v1)
    ctx->pc = 0x104018u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 10));
    // 0x10401c: 0xac6b001c  sw          $t3, 0x1C($v1)
    ctx->pc = 0x10401cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 11));
    // 0x104020: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x104020u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x104024: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x104024u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
    // 0x104028: 0xac67000c  sw          $a3, 0xC($v1)
    ctx->pc = 0x104028u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 7));
    // 0x10402c: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x10402cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x104030: 0xac6c0020  sw          $t4, 0x20($v1)
    ctx->pc = 0x104030u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 12));
    // 0x104034: 0x8c4d0068  lw          $t5, 0x68($v0)
    ctx->pc = 0x104034u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
    // 0x104038: 0x8c6f0068  lw          $t7, 0x68($v1)
    ctx->pc = 0x104038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 104)));
    // 0x10403c: 0xac6e0060  sw          $t6, 0x60($v1)
    ctx->pc = 0x10403cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 96), GPR_U32(ctx, 14));
    // 0x104040: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x104040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x104044: 0x8c6c0070  lw          $t4, 0x70($v1)
    ctx->pc = 0x104044u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x104048: 0xac6f0068  sw          $t7, 0x68($v1)
    ctx->pc = 0x104048u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 104), GPR_U32(ctx, 15));
    // 0x10404c: 0x8c6e006c  lw          $t6, 0x6C($v1)
    ctx->pc = 0x10404cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x104050: 0x8c4f006c  lw          $t7, 0x6C($v0)
    ctx->pc = 0x104050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x104054: 0x8c4d0064  lw          $t5, 0x64($v0)
    ctx->pc = 0x104054u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x104058: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x104058u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x10405c: 0x8c680064  lw          $t0, 0x64($v1)
    ctx->pc = 0x10405cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x104060: 0xac6e006c  sw          $t6, 0x6C($v1)
    ctx->pc = 0x104060u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 108), GPR_U32(ctx, 14));
    // 0x104064: 0x8c6a0024  lw          $t2, 0x24($v1)
    ctx->pc = 0x104064u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x104068: 0x10d4021  addu        $t0, $t0, $t5
    ctx->pc = 0x104068u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
    // 0x10406c: 0x8c4f0070  lw          $t7, 0x70($v0)
    ctx->pc = 0x10406cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x104070: 0x8c4e0024  lw          $t6, 0x24($v0)
    ctx->pc = 0x104070u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x104074: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x104074u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x104078: 0x8c690074  lw          $t1, 0x74($v1)
    ctx->pc = 0x104078u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x10407c: 0xac6c0070  sw          $t4, 0x70($v1)
    ctx->pc = 0x10407cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 112), GPR_U32(ctx, 12));
    // 0x104080: 0x14e5021  addu        $t2, $t2, $t6
    ctx->pc = 0x104080u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
    // 0x104084: 0x8c4f0028  lw          $t7, 0x28($v0)
    ctx->pc = 0x104084u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x104088: 0x8c4d0074  lw          $t5, 0x74($v0)
    ctx->pc = 0x104088u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x10408c: 0x8c6b0028  lw          $t3, 0x28($v1)
    ctx->pc = 0x10408cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x104090: 0x8c6e002c  lw          $t6, 0x2C($v1)
    ctx->pc = 0x104090u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x104094: 0x12d4821  addu        $t1, $t1, $t5
    ctx->pc = 0x104094u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 13)));
    // 0x104098: 0x8c4c002c  lw          $t4, 0x2C($v0)
    ctx->pc = 0x104098u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x10409c: 0x16f5821  addu        $t3, $t3, $t7
    ctx->pc = 0x10409cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x1040a0: 0x8c6f0030  lw          $t7, 0x30($v1)
    ctx->pc = 0x1040a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1040a4: 0x8c4d0030  lw          $t5, 0x30($v0)
    ctx->pc = 0x1040a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1040a8: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x1040a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1040ac: 0xac6e002c  sw          $t6, 0x2C($v1)
    ctx->pc = 0x1040acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 14));
    // 0x1040b0: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1040b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1040b4: 0xac680064  sw          $t0, 0x64($v1)
    ctx->pc = 0x1040b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 100), GPR_U32(ctx, 8));
    // 0x1040b8: 0xac690074  sw          $t1, 0x74($v1)
    ctx->pc = 0x1040b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 116), GPR_U32(ctx, 9));
    // 0x1040bc: 0xac6a0024  sw          $t2, 0x24($v1)
    ctx->pc = 0x1040bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 10));
    // 0x1040c0: 0xac6b0028  sw          $t3, 0x28($v1)
    ctx->pc = 0x1040c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 11));
    // 0x1040c4: 0xac6f0030  sw          $t7, 0x30($v1)
    ctx->pc = 0x1040c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 15));
    // 0x1040c8: 0x8c4e0034  lw          $t6, 0x34($v0)
    ctx->pc = 0x1040c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x1040cc: 0x51c00011  beql        $t6, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1040CCu;
    {
        const bool branch_taken_0x1040cc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1040cc) {
            ctx->pc = 0x1040D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1040CCu;
            // 0x1040d0: 0x8c4e0040  lw          $t6, 0x40($v0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104114u;
            goto label_104114;
        }
    }
    ctx->pc = 0x1040D4u;
    // 0x1040d4: 0x8c6f0034  lw          $t7, 0x34($v1)
    ctx->pc = 0x1040d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x1040d8: 0x8c6d0038  lw          $t5, 0x38($v1)
    ctx->pc = 0x1040d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x1040dc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1040dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1040e0: 0x15a00035  bnez        $t5, . + 4 + (0x35 << 2)
    ctx->pc = 0x1040E0u;
    {
        const bool branch_taken_0x1040e0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1040E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1040E0u;
        // 0x1040e4: 0xac6f0034  sw          $t7, 0x34($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1040e0) {
            ctx->pc = 0x1041B8u;
            goto label_1041b8;
        }
    }
    ctx->pc = 0x1040E8u;
    // 0x1040e8: 0x8c4e0034  lw          $t6, 0x34($v0)
    ctx->pc = 0x1040e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x1040ec: 0xac6e0038  sw          $t6, 0x38($v1)
    ctx->pc = 0x1040ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 14));
    // 0x1040f0: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x1040f0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1040f4:
    // 0x1040f4: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x1040f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1040f8: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1040F8u;
    {
        const bool branch_taken_0x1040f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1040f8) {
            ctx->pc = 0x1040FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1040F8u;
            // 0x1040fc: 0xac6e0038  sw          $t6, 0x38($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104100u;
            goto label_104100;
        }
    }
    ctx->pc = 0x104100u;
label_104100:
    // 0x104100: 0x8c6f003c  lw          $t7, 0x3C($v1)
    ctx->pc = 0x104100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x104104: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x104104u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x104108: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x104108u;
    {
        const bool branch_taken_0x104108 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x104108) {
            ctx->pc = 0x10410Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104108u;
            // 0x10410c: 0xac6e003c  sw          $t6, 0x3C($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104110u;
            goto label_104110;
        }
    }
    ctx->pc = 0x104110u;
label_104110:
    // 0x104110: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x104110u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_104114:
    // 0x104114: 0x51c00011  beql        $t6, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x104114u;
    {
        const bool branch_taken_0x104114 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x104114) {
            ctx->pc = 0x104118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104114u;
            // 0x104118: 0x8c4e004c  lw          $t6, 0x4C($v0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10415Cu;
            goto label_10415c;
        }
    }
    ctx->pc = 0x10411Cu;
    // 0x10411c: 0x8c6f0040  lw          $t7, 0x40($v1)
    ctx->pc = 0x10411cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x104120: 0x8c6d0044  lw          $t5, 0x44($v1)
    ctx->pc = 0x104120u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x104124: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x104124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x104128: 0x15a00021  bnez        $t5, . + 4 + (0x21 << 2)
    ctx->pc = 0x104128u;
    {
        const bool branch_taken_0x104128 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x10412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104128u;
        // 0x10412c: 0xac6f0040  sw          $t7, 0x40($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104128) {
            ctx->pc = 0x1041B0u;
            goto label_1041b0;
        }
    }
    ctx->pc = 0x104130u;
    // 0x104130: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x104130u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x104134: 0xac6e0044  sw          $t6, 0x44($v1)
    ctx->pc = 0x104134u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 14));
    // 0x104138: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x104138u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_10413c:
    // 0x10413c: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x10413cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x104140: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x104140u;
    {
        const bool branch_taken_0x104140 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x104140) {
            ctx->pc = 0x104144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104140u;
            // 0x104144: 0xac6e0044  sw          $t6, 0x44($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104148u;
            goto label_104148;
        }
    }
    ctx->pc = 0x104148u;
label_104148:
    // 0x104148: 0x8c6f0048  lw          $t7, 0x48($v1)
    ctx->pc = 0x104148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x10414c: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x10414cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x104150: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x104150u;
    {
        const bool branch_taken_0x104150 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x104150) {
            ctx->pc = 0x104154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104150u;
            // 0x104154: 0xac6e0048  sw          $t6, 0x48($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104158u;
            goto label_104158;
        }
    }
    ctx->pc = 0x104158u;
label_104158:
    // 0x104158: 0x8c4e004c  lw          $t6, 0x4C($v0)
    ctx->pc = 0x104158u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_10415c:
    // 0x10415c: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
    ctx->pc = 0x10415Cu;
    {
        const bool branch_taken_0x10415c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x10415c) {
            ctx->pc = 0x1041A0u;
            goto label_1041a0;
        }
    }
    ctx->pc = 0x104164u;
    // 0x104164: 0x8c6f004c  lw          $t7, 0x4C($v1)
    ctx->pc = 0x104164u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x104168: 0x8c6d0050  lw          $t5, 0x50($v1)
    ctx->pc = 0x104168u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x10416c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10416cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x104170: 0x15a0000d  bnez        $t5, . + 4 + (0xD << 2)
    ctx->pc = 0x104170u;
    {
        const bool branch_taken_0x104170 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x104174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104170u;
        // 0x104174: 0xac6f004c  sw          $t7, 0x4C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104170) {
            ctx->pc = 0x1041A8u;
            goto label_1041a8;
        }
    }
    ctx->pc = 0x104178u;
    // 0x104178: 0x8c46004c  lw          $a2, 0x4C($v0)
    ctx->pc = 0x104178u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x10417c: 0xac660050  sw          $a2, 0x50($v1)
    ctx->pc = 0x10417cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 6));
    // 0x104180: 0xc0682d  daddu       $t5, $a2, $zero
    ctx->pc = 0x104180u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_104184:
    // 0x104184: 0xcd782b  sltu        $t7, $a2, $t5
    ctx->pc = 0x104184u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x104188: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x104188u;
    {
        const bool branch_taken_0x104188 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x104188) {
            ctx->pc = 0x10418Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104188u;
            // 0x10418c: 0xac660050  sw          $a2, 0x50($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104190u;
            goto label_104190;
        }
    }
    ctx->pc = 0x104190u;
label_104190:
    // 0x104190: 0x8c6f0054  lw          $t7, 0x54($v1)
    ctx->pc = 0x104190u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x104194: 0x1e6782b  sltu        $t7, $t7, $a2
    ctx->pc = 0x104194u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x104198: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x104198u;
    {
        const bool branch_taken_0x104198 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x104198) {
            ctx->pc = 0x10419Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104198u;
            // 0x10419c: 0xac660054  sw          $a2, 0x54($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1041A0u;
            goto label_1041a0;
        }
    }
    ctx->pc = 0x1041A0u;
label_1041a0:
    // 0x1041a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1041A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1041A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1041A8u;
label_1041a8:
    // 0x1041a8: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1041A8u;
    {
        const bool branch_taken_0x1041a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1041ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1041A8u;
        // 0x1041ac: 0x8c46004c  lw          $a2, 0x4C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1041a8) {
            ctx->pc = 0x104184u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104184;
        }
    }
    ctx->pc = 0x1041B0u;
label_1041b0:
    // 0x1041b0: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1041B0u;
    {
        const bool branch_taken_0x1041b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1041B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1041B0u;
        // 0x1041b4: 0x8c4e0040  lw          $t6, 0x40($v0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1041b0) {
            ctx->pc = 0x10413Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10413c;
        }
    }
    ctx->pc = 0x1041B8u;
label_1041b8:
    // 0x1041b8: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x1041B8u;
    {
        const bool branch_taken_0x1041b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1041BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1041B8u;
        // 0x1041bc: 0x8c4e0034  lw          $t6, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1041b8) {
            ctx->pc = 0x1040F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1040f4;
        }
    }
    ctx->pc = 0x1041C0u;
label_1041c0:
    // 0x1041c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1041c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1041c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1041c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1041c8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1041c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1041cc: 0xc041270  jal         func_1049C0
    ctx->pc = 0x1041CCu;
    SET_GPR_U32(ctx, 31, 0x1041D4u);
    ctx->pc = 0x1041D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1041CCu;
    // 0x1041d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1049C0u, 0x1041CCu, 0x1041D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1041D4u;
label_1041d4:
    // 0x1041d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1041d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1041d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1041D8u;
    {
        const bool branch_taken_0x1041d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1041DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1041D8u;
        // 0x1041dc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1041d8) {
            ctx->pc = 0x1041F0u;
            goto label_1041f0;
        }
    }
    ctx->pc = 0x1041E0u;
    // 0x1041e0: 0xc041260  jal         func_104980
    ctx->pc = 0x1041E0u;
    SET_GPR_U32(ctx, 31, 0x1041E8u);
    ctx->pc = 0x104980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104980u, 0x1041E0u, 0x1041E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1041E8u;
label_1041e8:
    // 0x1041e8: 0x8e0f0050  lw          $t7, 0x50($s0)
    ctx->pc = 0x1041e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1041ec: 0x1e27823  subu        $t7, $t7, $v0
    ctx->pc = 0x1041ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_1041f0:
    // 0x1041f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1041f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1041f4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1041f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1041f8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1041f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1041fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1041FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1041FCu;
        // 0x104200: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1041FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104204u;
    // 0x104204: 0x0  nop
    ctx->pc = 0x104204u;
    // NOP
    // 0x104208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x104208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10420c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10420cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x104210: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x104210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x104214: 0x8c8f0080  lw          $t7, 0x80($a0)
    ctx->pc = 0x104214u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x104218: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x104218u;
    {
        const bool branch_taken_0x104218 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104218u;
        // 0x10421c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104218) {
            ctx->pc = 0x104264u;
            goto label_104264;
        }
    }
    ctx->pc = 0x104220u;
    // 0x104220: 0x8c8f0078  lw          $t7, 0x78($a0)
    ctx->pc = 0x104220u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x104224: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x104224u;
    {
        const bool branch_taken_0x104224 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x104228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104224u;
        // 0x104228: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104224) {
            ctx->pc = 0x104250u;
            goto label_104250;
        }
    }
    ctx->pc = 0x10422Cu;
    // 0x10422c: 0xc041270  jal         func_1049C0
    ctx->pc = 0x10422Cu;
    SET_GPR_U32(ctx, 31, 0x104234u);
    ctx->pc = 0x1049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1049C0u, 0x10422Cu, 0x104234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104234u;
label_104234:
    // 0x104234: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x104234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104238: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x104238u;
    {
        const bool branch_taken_0x104238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104238u;
        // 0x10423c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104238) {
            ctx->pc = 0x104250u;
            goto label_104250;
        }
    }
    ctx->pc = 0x104240u;
    // 0x104240: 0xc041260  jal         func_104980
    ctx->pc = 0x104240u;
    SET_GPR_U32(ctx, 31, 0x104248u);
    ctx->pc = 0x104980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104980u, 0x104240u, 0x104248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104248u;
label_104248:
    // 0x104248: 0x8e0f0050  lw          $t7, 0x50($s0)
    ctx->pc = 0x104248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x10424c: 0x1e27823  subu        $t7, $t7, $v0
    ctx->pc = 0x10424cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_104250:
    // 0x104250: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104250u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104254: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x104254u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104258: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x104258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10425c: 0x3e00008  jr          $ra
    ctx->pc = 0x10425Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10425Cu;
        // 0x104260: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10425Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104264u;
label_104264:
    // 0x104264: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x104264u;
    {
        const bool branch_taken_0x104264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104264u;
        // 0x104268: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104264) {
            ctx->pc = 0x104250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104250;
        }
    }
    ctx->pc = 0x10426Cu;
    // 0x10426c: 0x0  nop
    ctx->pc = 0x10426cu;
    // NOP
    ctx->pc = 0x104270u;
}
