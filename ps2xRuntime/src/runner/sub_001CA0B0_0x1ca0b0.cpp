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

// Function: sub_001CA0B0
// Address: 0x1ca0b0 - 0x1ca22c
void sub_001CA0B0_0x1ca0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA0B0_0x1ca0b0");
#endif

    switch (ctx->pc) {
        case 0x1ca0f4u: goto label_1ca0f4;
        case 0x1ca100u: goto label_1ca100;
        case 0x1ca114u: goto label_1ca114;
        case 0x1ca158u: goto label_1ca158;
        case 0x1ca188u: goto label_1ca188;
        case 0x1ca1a4u: goto label_1ca1a4;
        case 0x1ca1dcu: goto label_1ca1dc;
        case 0x1ca200u: goto label_1ca200;
        case 0x1ca20cu: goto label_1ca20c;
        default: break;
    }

    ctx->pc = 0x1ca0b0u;

    // 0x1ca0b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ca0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ca0b4: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1ca0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1ca0b8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ca0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1ca0bc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ca0bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca0c0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ca0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1ca0c4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ca0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1ca0c8: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1ca0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
    // 0x1ca0cc: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1ca0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
    // 0x1ca0d0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca0d4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1ca0d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1ca0d8: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ca0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1ca0dc: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1ca0dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca0e0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ca0e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ca0e4: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1ca0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1ca0e8: 0x8f84a3b4  lw          $a0, -0x5C4C($gp)
    ctx->pc = 0x1ca0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943668)));
    // 0x1ca0ec: 0xc082918  jal         func_20A460
    ctx->pc = 0x1CA0ECu;
    SET_GPR_U32(ctx, 31, 0x1CA0F4u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1CA0ECu, 0x1CA0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA0F4u;
label_1ca0f4:
    // 0x1ca0f4: 0x8f8fa3c0  lw          $t7, -0x5C40($gp)
    ctx->pc = 0x1ca0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943680)));
    // 0x1ca0f8: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ca0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1ca0fc: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1ca0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_1ca100:
    // 0x1ca100: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ca104: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA104u;
    {
        const bool branch_taken_0x1ca104 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca104) {
            ctx->pc = 0x1CA114u;
            goto label_1ca114;
        }
    }
    ctx->pc = 0x1CA10Cu;
    // 0x1ca10c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1CA10Cu;
    {
        const bool branch_taken_0x1ca10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca10c) {
            ctx->pc = 0x1CA1A4u;
            goto label_1ca1a4;
        }
    }
    ctx->pc = 0x1CA114u;
label_1ca114:
    // 0x1ca114: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca114u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ca118: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1ca118u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ca11c: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1ca11cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1ca120: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1ca120u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1ca124: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CA124u;
    {
        const bool branch_taken_0x1ca124 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca124) {
            ctx->pc = 0x1CA188u;
            goto label_1ca188;
        }
    }
    ctx->pc = 0x1CA12Cu;
    // 0x1ca12c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1ca12cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ca130: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CA130u;
    {
        const bool branch_taken_0x1ca130 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca130) {
            ctx->pc = 0x1CA158u;
            goto label_1ca158;
        }
    }
    ctx->pc = 0x1CA138u;
    // 0x1ca138: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1ca138u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca13c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1ca13cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ca140: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x1ca140u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x1ca144: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1ca144u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ca148: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca14c: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1ca14cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1ca150: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA150u;
    {
        const bool branch_taken_0x1ca150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca150) {
            ctx->pc = 0x1CA168u;
            goto label_1ca168;
        }
    }
    ctx->pc = 0x1CA158u;
label_1ca158:
    // 0x1ca158: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca158u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca15c: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x1ca15cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x1ca160: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca164: 0xaf8fa3c0  sw          $t7, -0x5C40($gp)
    ctx->pc = 0x1ca164u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943680), GPR_U32(ctx, 15));
label_1ca168:
    // 0x1ca168: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1ca168u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca16c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca16cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ca170: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1ca170u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1ca174: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1ca174u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ca178: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca17c: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x1ca17cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x1ca180: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA180u;
    {
        const bool branch_taken_0x1ca180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca180) {
            ctx->pc = 0x1CA1A4u;
            goto label_1ca1a4;
        }
    }
    ctx->pc = 0x1CA188u;
label_1ca188:
    // 0x1ca188: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca188u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ca18c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1ca18cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1ca190: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca190u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ca194: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x1ca194u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1ca198: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ca198u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1ca19c: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x1CA19Cu;
    {
        const bool branch_taken_0x1ca19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca19c) {
            ctx->pc = 0x1CA100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca100;
        }
    }
    ctx->pc = 0x1CA1A4u;
label_1ca1a4:
    // 0x1ca1a4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca1a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ca1a8: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CA1A8u;
    {
        const bool branch_taken_0x1ca1a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca1a8) {
            ctx->pc = 0x1CA1F4u;
            goto label_1ca1f4;
        }
    }
    ctx->pc = 0x1CA1B0u;
    // 0x1ca1b0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1ca1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ca1b4: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CA1B4u;
    {
        const bool branch_taken_0x1ca1b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca1b4) {
            ctx->pc = 0x1CA1DCu;
            goto label_1ca1dc;
        }
    }
    ctx->pc = 0x1CA1BCu;
    // 0x1ca1bc: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1ca1bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca1c0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1ca1c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ca1c4: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x1ca1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x1ca1c8: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1ca1c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ca1cc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca1ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca1d0: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1ca1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1ca1d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA1D4u;
    {
        const bool branch_taken_0x1ca1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca1d4) {
            ctx->pc = 0x1CA1ECu;
            goto label_1ca1ec;
        }
    }
    ctx->pc = 0x1CA1DCu;
label_1ca1dc:
    // 0x1ca1dc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca1dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca1e0: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x1ca1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x1ca1e4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca1e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca1e8: 0xaf8fa3c0  sw          $t7, -0x5C40($gp)
    ctx->pc = 0x1ca1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943680), GPR_U32(ctx, 15));
label_1ca1ec:
    // 0x1ca1ec: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca1f0: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x1ca1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
label_1ca1f4:
    // 0x1ca1f4: 0x8f84a3b4  lw          $a0, -0x5C4C($gp)
    ctx->pc = 0x1ca1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943668)));
    // 0x1ca1f8: 0xc082910  jal         func_20A440
    ctx->pc = 0x1CA1F8u;
    SET_GPR_U32(ctx, 31, 0x1CA200u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1CA1F8u, 0x1CA200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA200u;
label_1ca200:
    // 0x1ca200: 0x8f84a3b0  lw          $a0, -0x5C50($gp)
    ctx->pc = 0x1ca200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943664)));
    // 0x1ca204: 0xc082910  jal         func_20A440
    ctx->pc = 0x1CA204u;
    SET_GPR_U32(ctx, 31, 0x1CA20Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1CA204u, 0x1CA20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA20Cu;
label_1ca20c:
    // 0x1ca20c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1ca20cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1ca210: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1ca210u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca214: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ca214u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca218: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1ca218u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca21c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ca21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ca220: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ca220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ca224: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA22Cu;
}
