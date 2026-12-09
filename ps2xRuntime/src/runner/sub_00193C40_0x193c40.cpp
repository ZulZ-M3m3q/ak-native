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

// Function: sub_00193C40
// Address: 0x193c40 - 0x193cb8
void sub_00193C40_0x193c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193C40_0x193c40");
#endif

    switch (ctx->pc) {
        case 0x193c40u: goto label_193c40;
        case 0x193c44u: goto label_193c44;
        case 0x193c48u: goto label_193c48;
        case 0x193c4cu: goto label_193c4c;
        case 0x193c50u: goto label_193c50;
        case 0x193c54u: goto label_193c54;
        case 0x193c58u: goto label_193c58;
        case 0x193c5cu: goto label_193c5c;
        case 0x193c60u: goto label_193c60;
        case 0x193c64u: goto label_193c64;
        case 0x193c68u: goto label_193c68;
        case 0x193c6cu: goto label_193c6c;
        case 0x193c70u: goto label_193c70;
        case 0x193c74u: goto label_193c74;
        case 0x193c78u: goto label_193c78;
        case 0x193c7cu: goto label_193c7c;
        case 0x193c80u: goto label_193c80;
        case 0x193c84u: goto label_193c84;
        case 0x193c88u: goto label_193c88;
        case 0x193c8cu: goto label_193c8c;
        case 0x193c90u: goto label_193c90;
        case 0x193c94u: goto label_193c94;
        case 0x193c98u: goto label_193c98;
        case 0x193c9cu: goto label_193c9c;
        case 0x193ca0u: goto label_193ca0;
        case 0x193ca4u: goto label_193ca4;
        case 0x193ca8u: goto label_193ca8;
        case 0x193cacu: goto label_193cac;
        case 0x193cb0u: goto label_193cb0;
        case 0x193cb4u: goto label_193cb4;
        default: break;
    }

    ctx->pc = 0x193c40u;

label_193c40:
    // 0x193c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x193c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_193c44:
    // 0x193c44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x193c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_193c48:
    // 0x193c48: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x193c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_193c4c:
    // 0x193c4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x193c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_193c50:
    // 0x193c50: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x193c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_193c54:
    // 0x193c54: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_193c58:
    if (ctx->pc == 0x193C58u) {
        ctx->pc = 0x193C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193C54u;
        // 0x193c58: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193C5Cu;
        goto label_193c5c;
    }
    ctx->pc = 0x193C54u;
    {
        const bool branch_taken_0x193c54 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x193C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193C54u;
        // 0x193c58: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193c54) {
            ctx->pc = 0x193C64u;
            goto label_193c64;
        }
    }
    ctx->pc = 0x193C5Cu;
label_193c5c:
    // 0x193c5c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x193c5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_193c60:
    // 0x193c60: 0x8df0ba98  lw          $s0, -0x4568($t7)
    ctx->pc = 0x193c60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294949528)));
label_193c64:
    // 0x193c64: 0xc064eec  jal         func_193BB0
label_193c68:
    if (ctx->pc == 0x193C68u) {
        ctx->pc = 0x193C6Cu;
        goto label_193c6c;
    }
    ctx->pc = 0x193C64u;
    SET_GPR_U32(ctx, 31, 0x193C6Cu);
    ctx->pc = 0x193BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193BB0u, 0x193C64u, 0x193C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C6Cu;
label_193c6c:
    // 0x193c6c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x193c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_193c70:
    // 0x193c70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193c74:
    // 0x193c74: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x193c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_193c78:
    // 0x193c78: 0x40f809  jalr        $v0
label_193c7c:
    if (ctx->pc == 0x193C7Cu) {
        ctx->pc = 0x193C80u;
        goto label_193c80;
    }
    ctx->pc = 0x193C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x193C80u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193C78u, 0x193C80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193C80u;
label_193c80:
    // 0x193c80: 0xae300030  sw          $s0, 0x30($s1)
    ctx->pc = 0x193c80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
label_193c84:
    // 0x193c84: 0xc064eec  jal         func_193BB0
label_193c88:
    if (ctx->pc == 0x193C88u) {
        ctx->pc = 0x193C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193C84u;
        // 0x193c88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193C8Cu;
        goto label_193c8c;
    }
    ctx->pc = 0x193C84u;
    SET_GPR_U32(ctx, 31, 0x193C8Cu);
    ctx->pc = 0x193C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C84u;
    // 0x193c88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193BB0u, 0x193C84u, 0x193C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C8Cu;
label_193c8c:
    // 0x193c8c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x193c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_193c90:
    // 0x193c90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193c94:
    // 0x193c94: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x193c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_193c98:
    // 0x193c98: 0x40f809  jalr        $v0
label_193c9c:
    if (ctx->pc == 0x193C9Cu) {
        ctx->pc = 0x193CA0u;
        goto label_193ca0;
    }
    ctx->pc = 0x193C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x193CA0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193C98u, 0x193CA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193CA0u;
label_193ca0:
    // 0x193ca0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x193ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_193ca4:
    // 0x193ca4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193ca4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_193ca8:
    // 0x193ca8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x193ca8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_193cac:
    // 0x193cac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x193cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_193cb0:
    // 0x193cb0: 0x8064f8e  j           func_193E38
label_193cb4:
    if (ctx->pc == 0x193CB4u) {
        ctx->pc = 0x193CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193CB0u;
        // 0x193cb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193CB8u;
        goto label_fallthrough_0x193cb0;
    }
    ctx->pc = 0x193CB0u;
    ctx->pc = 0x193CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193CB0u;
    // 0x193cb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193E38u, 0x193CB0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_fallthrough_0x193cb0:
    ctx->pc = 0x193CB8u;
}
