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

// Function: sub_00105E78
// Address: 0x105e78 - 0x106050
void sub_00105E78_0x105e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105E78_0x105e78");
#endif

    switch (ctx->pc) {
        case 0x105ea4u: goto label_105ea4;
        case 0x105eacu: goto label_105eac;
        case 0x105eb4u: goto label_105eb4;
        case 0x105ebcu: goto label_105ebc;
        case 0x105ec4u: goto label_105ec4;
        case 0x105eccu: goto label_105ecc;
        case 0x105ed8u: goto label_105ed8;
        case 0x105ee0u: goto label_105ee0;
        case 0x105eecu: goto label_105eec;
        case 0x105ef4u: goto label_105ef4;
        case 0x105f00u: goto label_105f00;
        case 0x105f08u: goto label_105f08;
        case 0x105f14u: goto label_105f14;
        case 0x105f1cu: goto label_105f1c;
        case 0x105f28u: goto label_105f28;
        case 0x105f30u: goto label_105f30;
        case 0x105f3cu: goto label_105f3c;
        case 0x105f44u: goto label_105f44;
        case 0x105f4cu: goto label_105f4c;
        case 0x105f5cu: goto label_105f5c;
        case 0x105f6cu: goto label_105f6c;
        case 0x105f74u: goto label_105f74;
        case 0x105f7cu: goto label_105f7c;
        case 0x105f84u: goto label_105f84;
        case 0x105f90u: goto label_105f90;
        case 0x105f98u: goto label_105f98;
        case 0x105fa8u: goto label_105fa8;
        case 0x105fb0u: goto label_105fb0;
        case 0x105fc0u: goto label_105fc0;
        case 0x105fc8u: goto label_105fc8;
        case 0x105fd8u: goto label_105fd8;
        case 0x105fe0u: goto label_105fe0;
        case 0x105ff0u: goto label_105ff0;
        case 0x105ff8u: goto label_105ff8;
        case 0x106008u: goto label_106008;
        case 0x106010u: goto label_106010;
        case 0x106020u: goto label_106020;
        case 0x106028u: goto label_106028;
        case 0x106038u: goto label_106038;
        default: break;
    }

    ctx->pc = 0x105e78u;

    // 0x105e78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x105e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x105e7c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x105e7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x105e80: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x105e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x105e84: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x105e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x105e88: 0x10a00038  beqz        $a1, . + 4 + (0x38 << 2)
    ctx->pc = 0x105E88u;
    {
        const bool branch_taken_0x105e88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x105E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105E88u;
        // 0x105e8c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105e88) {
            ctx->pc = 0x105F6Cu;
            goto label_105f6c;
        }
    }
    ctx->pc = 0x105E90u;
    // 0x105e90: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x105e90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x105e94: 0x55e00032  bnel        $t7, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x105E94u;
    {
        const bool branch_taken_0x105e94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x105e94) {
            ctx->pc = 0x105E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105E94u;
            // 0x105e98: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x105F60u;
            goto label_105f60;
        }
    }
    ctx->pc = 0x105E9Cu;
    // 0x105e9c: 0xc04ff42  jal         func_13FD08
    ctx->pc = 0x105E9Cu;
    SET_GPR_U32(ctx, 31, 0x105EA4u);
    ctx->pc = 0x105EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105E9Cu;
    // 0x105ea0: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FD08u, 0x105E9Cu, 0x105EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105EA4u;
label_105ea4:
    // 0x105ea4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105EA4u;
    SET_GPR_U32(ctx, 31, 0x105EACu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105EA4u, 0x105EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105EACu;
label_105eac:
    // 0x105eac: 0xc040f38  jal         func_103CE0
    ctx->pc = 0x105EACu;
    SET_GPR_U32(ctx, 31, 0x105EB4u);
    ctx->pc = 0x105EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105EACu;
    // 0x105eb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103CE0u, 0x105EACu, 0x105EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105EB4u;
label_105eb4:
    // 0x105eb4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105EB4u;
    SET_GPR_U32(ctx, 31, 0x105EBCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105EB4u, 0x105EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105EBCu;
label_105ebc:
    // 0x105ebc: 0xc040da0  jal         func_103680
    ctx->pc = 0x105EBCu;
    SET_GPR_U32(ctx, 31, 0x105EC4u);
    ctx->pc = 0x105EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105EBCu;
    // 0x105ec0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103680u, 0x105EBCu, 0x105EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105EC4u;
label_105ec4:
    // 0x105ec4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105EC4u;
    SET_GPR_U32(ctx, 31, 0x105ECCu);
    ctx->pc = 0x105EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105EC4u;
    // 0x105ec8: 0xa2020064  sb          $v0, 0x64($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 100), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105EC4u, 0x105ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105ECCu;
label_105ecc:
    // 0x105ecc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x105eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105ed0: 0xc041328  jal         func_104CA0
    ctx->pc = 0x105ED0u;
    SET_GPR_U32(ctx, 31, 0x105ED8u);
    ctx->pc = 0x105ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105ED0u;
    // 0x105ed4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CA0u, 0x105ED0u, 0x105ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105ED8u;
label_105ed8:
    // 0x105ed8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105ED8u;
    SET_GPR_U32(ctx, 31, 0x105EE0u);
    ctx->pc = 0x105EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105ED8u;
    // 0x105edc: 0xae02006c  sw          $v0, 0x6C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105ED8u, 0x105EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105EE0u;
label_105ee0:
    // 0x105ee0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x105ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105ee4: 0xc041328  jal         func_104CA0
    ctx->pc = 0x105EE4u;
    SET_GPR_U32(ctx, 31, 0x105EECu);
    ctx->pc = 0x105EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105EE4u;
    // 0x105ee8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CA0u, 0x105EE4u, 0x105EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105EECu;
label_105eec:
    // 0x105eec: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105EECu;
    SET_GPR_U32(ctx, 31, 0x105EF4u);
    ctx->pc = 0x105EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105EECu;
    // 0x105ef0: 0xae020070  sw          $v0, 0x70($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105EECu, 0x105EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105EF4u;
label_105ef4:
    // 0x105ef4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x105ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105ef8: 0xc041328  jal         func_104CA0
    ctx->pc = 0x105EF8u;
    SET_GPR_U32(ctx, 31, 0x105F00u);
    ctx->pc = 0x105EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105EF8u;
    // 0x105efc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CA0u, 0x105EF8u, 0x105F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F00u;
label_105f00:
    // 0x105f00: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105F00u;
    SET_GPR_U32(ctx, 31, 0x105F08u);
    ctx->pc = 0x105F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105F00u;
    // 0x105f04: 0xae020074  sw          $v0, 0x74($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105F00u, 0x105F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F08u;
label_105f08:
    // 0x105f08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x105f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105f0c: 0xc041328  jal         func_104CA0
    ctx->pc = 0x105F0Cu;
    SET_GPR_U32(ctx, 31, 0x105F14u);
    ctx->pc = 0x105F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105F0Cu;
    // 0x105f10: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CA0u, 0x105F0Cu, 0x105F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F14u;
label_105f14:
    // 0x105f14: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105F14u;
    SET_GPR_U32(ctx, 31, 0x105F1Cu);
    ctx->pc = 0x105F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105F14u;
    // 0x105f18: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105F14u, 0x105F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F1Cu;
label_105f1c:
    // 0x105f1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x105f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105f20: 0xc041328  jal         func_104CA0
    ctx->pc = 0x105F20u;
    SET_GPR_U32(ctx, 31, 0x105F28u);
    ctx->pc = 0x105F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105F20u;
    // 0x105f24: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CA0u, 0x105F20u, 0x105F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F28u;
label_105f28:
    // 0x105f28: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105F28u;
    SET_GPR_U32(ctx, 31, 0x105F30u);
    ctx->pc = 0x105F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105F28u;
    // 0x105f2c: 0xae02007c  sw          $v0, 0x7C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105F28u, 0x105F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F30u;
label_105f30:
    // 0x105f30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x105f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105f34: 0xc041328  jal         func_104CA0
    ctx->pc = 0x105F34u;
    SET_GPR_U32(ctx, 31, 0x105F3Cu);
    ctx->pc = 0x105F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105F34u;
    // 0x105f38: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CA0u, 0x105F34u, 0x105F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F3Cu;
label_105f3c:
    // 0x105f3c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105F3Cu;
    SET_GPR_U32(ctx, 31, 0x105F44u);
    ctx->pc = 0x105F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105F3Cu;
    // 0x105f40: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105F3Cu, 0x105F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F44u;
label_105f44:
    // 0x105f44: 0xc041338  jal         func_104CE0
    ctx->pc = 0x105F44u;
    SET_GPR_U32(ctx, 31, 0x105F4Cu);
    ctx->pc = 0x105F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105F44u;
    // 0x105f48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CE0u, 0x105F44u, 0x105F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F4Cu;
label_105f4c:
    // 0x105f4c: 0x8e0f0068  lw          $t7, 0x68($s0)
    ctx->pc = 0x105f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x105f50: 0xae020084  sw          $v0, 0x84($s0)
    ctx->pc = 0x105f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
    // 0x105f54: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x105f54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x105f58: 0xae0f0068  sw          $t7, 0x68($s0)
    ctx->pc = 0x105f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 15));
label_105f5c:
    // 0x105f5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105f5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_105f60:
    // 0x105f60: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x105f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x105f64: 0x3e00008  jr          $ra
    ctx->pc = 0x105F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105F64u;
        // 0x105f68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105F6Cu;
label_105f6c:
    // 0x105f6c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105F6Cu;
    SET_GPR_U32(ctx, 31, 0x105F74u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105F6Cu, 0x105F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F74u;
label_105f74:
    // 0x105f74: 0xc040f3c  jal         func_103CF0
    ctx->pc = 0x105F74u;
    SET_GPR_U32(ctx, 31, 0x105F7Cu);
    ctx->pc = 0x105F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105F74u;
    // 0x105f78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103CF0u, 0x105F74u, 0x105F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F7Cu;
label_105f7c:
    // 0x105f7c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105F7Cu;
    SET_GPR_U32(ctx, 31, 0x105F84u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105F7Cu, 0x105F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F84u;
label_105f84:
    // 0x105f84: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x105f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x105f88: 0xc040d9e  jal         func_103678
    ctx->pc = 0x105F88u;
    SET_GPR_U32(ctx, 31, 0x105F90u);
    ctx->pc = 0x105F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105F88u;
    // 0x105f8c: 0x92050064  lbu         $a1, 0x64($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103678u, 0x105F88u, 0x105F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F90u;
label_105f90:
    // 0x105f90: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105F90u;
    SET_GPR_U32(ctx, 31, 0x105F98u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105F90u, 0x105F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105F98u;
label_105f98:
    // 0x105f98: 0x8e06006c  lw          $a2, 0x6C($s0)
    ctx->pc = 0x105f98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x105f9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x105f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105fa0: 0xc041324  jal         func_104C90
    ctx->pc = 0x105FA0u;
    SET_GPR_U32(ctx, 31, 0x105FA8u);
    ctx->pc = 0x105FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105FA0u;
    // 0x105fa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x105FA0u, 0x105FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105FA8u;
label_105fa8:
    // 0x105fa8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105FA8u;
    SET_GPR_U32(ctx, 31, 0x105FB0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105FA8u, 0x105FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105FB0u;
label_105fb0:
    // 0x105fb0: 0x8e060070  lw          $a2, 0x70($s0)
    ctx->pc = 0x105fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x105fb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x105fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105fb8: 0xc041324  jal         func_104C90
    ctx->pc = 0x105FB8u;
    SET_GPR_U32(ctx, 31, 0x105FC0u);
    ctx->pc = 0x105FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105FB8u;
    // 0x105fbc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x105FB8u, 0x105FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105FC0u;
label_105fc0:
    // 0x105fc0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105FC0u;
    SET_GPR_U32(ctx, 31, 0x105FC8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105FC0u, 0x105FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105FC8u;
label_105fc8:
    // 0x105fc8: 0x8e060074  lw          $a2, 0x74($s0)
    ctx->pc = 0x105fc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x105fcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x105fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105fd0: 0xc041324  jal         func_104C90
    ctx->pc = 0x105FD0u;
    SET_GPR_U32(ctx, 31, 0x105FD8u);
    ctx->pc = 0x105FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105FD0u;
    // 0x105fd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x105FD0u, 0x105FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105FD8u;
label_105fd8:
    // 0x105fd8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105FD8u;
    SET_GPR_U32(ctx, 31, 0x105FE0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105FD8u, 0x105FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105FE0u;
label_105fe0:
    // 0x105fe0: 0x8e060078  lw          $a2, 0x78($s0)
    ctx->pc = 0x105fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x105fe4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x105fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105fe8: 0xc041324  jal         func_104C90
    ctx->pc = 0x105FE8u;
    SET_GPR_U32(ctx, 31, 0x105FF0u);
    ctx->pc = 0x105FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105FE8u;
    // 0x105fec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x105FE8u, 0x105FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105FF0u;
label_105ff0:
    // 0x105ff0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105FF0u;
    SET_GPR_U32(ctx, 31, 0x105FF8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105FF0u, 0x105FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105FF8u;
label_105ff8:
    // 0x105ff8: 0x8e06007c  lw          $a2, 0x7C($s0)
    ctx->pc = 0x105ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x105ffc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x105ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106000: 0xc041324  jal         func_104C90
    ctx->pc = 0x106000u;
    SET_GPR_U32(ctx, 31, 0x106008u);
    ctx->pc = 0x106004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106000u;
    // 0x106004: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x106000u, 0x106008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106008u;
label_106008:
    // 0x106008: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106008u;
    SET_GPR_U32(ctx, 31, 0x106010u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106008u, 0x106010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106010u;
label_106010:
    // 0x106010: 0x8e060080  lw          $a2, 0x80($s0)
    ctx->pc = 0x106010u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x106014: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x106014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106018: 0xc041324  jal         func_104C90
    ctx->pc = 0x106018u;
    SET_GPR_U32(ctx, 31, 0x106020u);
    ctx->pc = 0x10601Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106018u;
    // 0x10601c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x106018u, 0x106020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106020u;
label_106020:
    // 0x106020: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106020u;
    SET_GPR_U32(ctx, 31, 0x106028u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106020u, 0x106028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106028u;
label_106028:
    // 0x106028: 0x8e050084  lw          $a1, 0x84($s0)
    ctx->pc = 0x106028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x10602c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10602cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106030: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x106030u;
    SET_GPR_U32(ctx, 31, 0x106038u);
    ctx->pc = 0x106034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106030u;
    // 0x106034: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x106030u, 0x106038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106038u;
label_106038:
    // 0x106038: 0x8e0f0068  lw          $t7, 0x68($s0)
    ctx->pc = 0x106038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x10603c: 0x19e0ffc7  blez        $t7, . + 4 + (-0x39 << 2)
    ctx->pc = 0x10603Cu;
    {
        const bool branch_taken_0x10603c = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x106040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10603Cu;
        // 0x106040: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10603c) {
            ctx->pc = 0x105F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105f5c;
        }
    }
    ctx->pc = 0x106044u;
    // 0x106044: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x106044u;
    {
        const bool branch_taken_0x106044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106044u;
        // 0x106048: 0xae0f0068  sw          $t7, 0x68($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106044) {
            ctx->pc = 0x105F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105f5c;
        }
    }
    ctx->pc = 0x10604Cu;
    // 0x10604c: 0x0  nop
    ctx->pc = 0x10604cu;
    // NOP
    ctx->pc = 0x106050u;
}
