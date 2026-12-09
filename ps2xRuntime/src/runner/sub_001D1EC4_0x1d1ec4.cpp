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

// Function: sub_001D1EC4
// Address: 0x1d1ec4 - 0x1d20b4
void sub_001D1EC4_0x1d1ec4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1EC4_0x1d1ec4");
#endif

    switch (ctx->pc) {
        case 0x1d1eecu: goto label_1d1eec;
        case 0x1d1f30u: goto label_1d1f30;
        case 0x1d1f44u: goto label_1d1f44;
        case 0x1d1f58u: goto label_1d1f58;
        case 0x1d1f5cu: goto label_1d1f5c;
        case 0x1d1f7cu: goto label_1d1f7c;
        case 0x1d1f90u: goto label_1d1f90;
        case 0x1d1facu: goto label_1d1fac;
        case 0x1d1fe8u: goto label_1d1fe8;
        case 0x1d1ff4u: goto label_1d1ff4;
        case 0x1d2008u: goto label_1d2008;
        case 0x1d201cu: goto label_1d201c;
        case 0x1d2030u: goto label_1d2030;
        case 0x1d2044u: goto label_1d2044;
        case 0x1d2058u: goto label_1d2058;
        case 0x1d207cu: goto label_1d207c;
        case 0x1d2094u: goto label_1d2094;
        default: break;
    }

    ctx->pc = 0x1d1ec4u;

    // 0x1d1ec4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d1ec4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d1ec8: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1d1ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1d1ecc: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1d1eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1d1ed0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d1ed0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1ed4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d1ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d1ed8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1d1ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1d1edc: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1d1edcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1d1ee0: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d1ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d1ee4: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D1EE4u;
    SET_GPR_U32(ctx, 31, 0x1D1EECu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D1EE4u, 0x1D1EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1EECu;
label_1d1eec:
    // 0x1d1eec: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1d1eecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d1ef0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1d1ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d1ef4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d1ef4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d1ef8: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1d1ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1d1efc: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1d1efcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1d1f00: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d1f00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d1f04: 0x25ef37c0  addiu       $t7, $t7, 0x37C0
    ctx->pc = 0x1d1f04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14272));
    // 0x1d1f08: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d1f08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d1f0c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1d1f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1d1f10: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1d1f10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d1f14: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1d1f14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1d1f18: 0x11e0004f  beqz        $t7, . + 4 + (0x4F << 2)
    ctx->pc = 0x1D1F18u;
    {
        const bool branch_taken_0x1d1f18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1f18) {
            ctx->pc = 0x1D2058u;
            goto label_1d2058;
        }
    }
    ctx->pc = 0x1D1F20u;
    // 0x1d1f20: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1d1f20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d1f24: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1d1f24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1d1f28: 0x11e0004b  beqz        $t7, . + 4 + (0x4B << 2)
    ctx->pc = 0x1D1F28u;
    {
        const bool branch_taken_0x1d1f28 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1f28) {
            ctx->pc = 0x1D2058u;
            goto label_1d2058;
        }
    }
    ctx->pc = 0x1D1F30u;
label_1d1f30:
    // 0x1d1f30: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d1f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d1f34: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1d1f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d1f38: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1d1f38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d1f3c: 0xc07a672  jal         func_1E99C8
    ctx->pc = 0x1D1F3Cu;
    SET_GPR_U32(ctx, 31, 0x1D1F44u);
    ctx->pc = 0x1E99C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E99C8u, 0x1D1F3Cu, 0x1D1F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1F44u;
label_1d1f44:
    // 0x1d1f44: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d1f44u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1f48: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1F48u;
    {
        const bool branch_taken_0x1d1f48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1f48) {
            ctx->pc = 0x1D1F58u;
            goto label_1d1f58;
        }
    }
    ctx->pc = 0x1D1F50u;
    // 0x1d1f50: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D1F50u;
    {
        const bool branch_taken_0x1d1f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1f50) {
            ctx->pc = 0x1D1F90u;
            goto label_1d1f90;
        }
    }
    ctx->pc = 0x1D1F58u;
label_1d1f58:
    // 0x1d1f58: 0xafc0001c  sw          $zero, 0x1C($fp)
    ctx->pc = 0x1d1f58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 0));
label_1d1f5c:
    // 0x1d1f5c: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1d1f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d1f60: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d1f60u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d1f64: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d1f64u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d1f68: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d1f68u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d1f6c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1F6Cu;
    {
        const bool branch_taken_0x1d1f6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1f6c) {
            ctx->pc = 0x1D1F7Cu;
            goto label_1d1f7c;
        }
    }
    ctx->pc = 0x1D1F74u;
    // 0x1d1f74: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1D1F74u;
    {
        const bool branch_taken_0x1d1f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1f74) {
            ctx->pc = 0x1D1F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1f30;
        }
    }
    ctx->pc = 0x1D1F7Cu;
label_1d1f7c:
    // 0x1d1f7c: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1d1f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d1f80: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d1f80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d1f84: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1d1f84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1d1f88: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D1F88u;
    {
        const bool branch_taken_0x1d1f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1f88) {
            ctx->pc = 0x1D1F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1f5c;
        }
    }
    ctx->pc = 0x1D1F90u;
label_1d1f90:
    // 0x1d1f90: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1d1f90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1d1f94: 0x27ce0014  addiu       $t6, $fp, 0x14
    ctx->pc = 0x1d1f94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
    // 0x1d1f98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1f9c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d1f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1fa0: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d1fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1fa4: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D1FA4u;
    SET_GPR_U32(ctx, 31, 0x1D1FACu);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D1FA4u, 0x1D1FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1FACu;
label_1d1fac:
    // 0x1d1fac: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1d1facu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d1fb0: 0x25ef0006  addiu       $t7, $t7, 0x6
    ctx->pc = 0x1d1fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6));
    // 0x1d1fb4: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d1fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d1fb8: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1d1fb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1d1fbc: 0x2dcf0007  sltiu       $t7, $t6, 0x7
    ctx->pc = 0x1d1fbcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1d1fc0: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D1FC0u;
    {
        const bool branch_taken_0x1d1fc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1fc0) {
            ctx->pc = 0x1D2044u;
            goto label_1d2044;
        }
    }
    ctx->pc = 0x1D1FC8u;
    // 0x1d1fc8: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1d1fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1d1fcc: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1d1fccu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d1fd0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d1fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d1fd4: 0x25efeea0  addiu       $t7, $t7, -0x1160
    ctx->pc = 0x1d1fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962848));
    // 0x1d1fd8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d1fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d1fdc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1d1fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d1fe0: 0x1e00008  jr          $t7
    ctx->pc = 0x1D1FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1D1FE8u: goto label_1d1fe8;
            case 0x1D1FF4u: goto label_1d1ff4;
            case 0x1D2008u: goto label_1d2008;
            case 0x1D201Cu: goto label_1d201c;
            case 0x1D2030u: goto label_1d2030;
            case 0x1D2044u: goto label_1d2044;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1FE0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D1FE8u;
label_1d1fe8:
    // 0x1d1fe8: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1d1fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
    // 0x1d1fec: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1D1FECu;
    {
        const bool branch_taken_0x1d1fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1fec) {
            ctx->pc = 0x1D2088u;
            goto label_1d2088;
        }
    }
    ctx->pc = 0x1D1FF4u;
label_1d1ff4:
    // 0x1d1ff4: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1ff8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d1ff8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d1ffc: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d2000: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1D2000u;
    {
        const bool branch_taken_0x1d2000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2000) {
            ctx->pc = 0x1D2088u;
            goto label_1d2088;
        }
    }
    ctx->pc = 0x1D2008u;
label_1d2008:
    // 0x1d2008: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d2008u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d200c: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1d200cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1d2010: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d2010u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d2014: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1D2014u;
    {
        const bool branch_taken_0x1d2014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2014) {
            ctx->pc = 0x1D2088u;
            goto label_1d2088;
        }
    }
    ctx->pc = 0x1D201Cu;
label_1d201c:
    // 0x1d201c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d201cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d2020: 0x35effff8  ori         $t7, $t7, 0xFFF8
    ctx->pc = 0x1d2020u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65528);
    // 0x1d2024: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d2024u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d2028: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1D2028u;
    {
        const bool branch_taken_0x1d2028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2028) {
            ctx->pc = 0x1D2088u;
            goto label_1d2088;
        }
    }
    ctx->pc = 0x1D2030u;
label_1d2030:
    // 0x1d2030: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d2030u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d2034: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1d2034u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
    // 0x1d2038: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d2038u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d203c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1D203Cu;
    {
        const bool branch_taken_0x1d203c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d203c) {
            ctx->pc = 0x1D2088u;
            goto label_1d2088;
        }
    }
    ctx->pc = 0x1D2044u;
label_1d2044:
    // 0x1d2044: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d2044u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d2048: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d2048u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d204c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d204cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d2050: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1D2050u;
    {
        const bool branch_taken_0x1d2050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2050) {
            ctx->pc = 0x1D2088u;
            goto label_1d2088;
        }
    }
    ctx->pc = 0x1D2058u;
label_1d2058:
    // 0x1d2058: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1d2058u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d205c: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1d205cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1d2060: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2060u;
    {
        const bool branch_taken_0x1d2060 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2060) {
            ctx->pc = 0x1D207Cu;
            goto label_1d207c;
        }
    }
    ctx->pc = 0x1D2068u;
    // 0x1d2068: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d2068u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d206c: 0x35effff5  ori         $t7, $t7, 0xFFF5
    ctx->pc = 0x1d206cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65525);
    // 0x1d2070: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d2070u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d2074: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D2074u;
    {
        const bool branch_taken_0x1d2074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2074) {
            ctx->pc = 0x1D2088u;
            goto label_1d2088;
        }
    }
    ctx->pc = 0x1D207Cu;
label_1d207c:
    // 0x1d207c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d207cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d2080: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d2080u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d2084: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d2084u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1d2088:
    // 0x1d2088: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d2088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d208c: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D208Cu;
    SET_GPR_U32(ctx, 31, 0x1D2094u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D208Cu, 0x1D2094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2094u;
label_1d2094:
    // 0x1d2094: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d2094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d2098: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d2098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d209c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d209cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d20a0: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1d20a0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d20a4: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1d20a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d20a8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1d20a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d20ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1D20ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D20ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D20B4u;
}
