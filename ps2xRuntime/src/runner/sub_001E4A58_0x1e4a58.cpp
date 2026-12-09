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

// Function: sub_001E4A58
// Address: 0x1e4a58 - 0x1e4ae8
void sub_001E4A58_0x1e4a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4A58_0x1e4a58");
#endif

    switch (ctx->pc) {
        case 0x1e4a70u: goto label_1e4a70;
        case 0x1e4a7cu: goto label_1e4a7c;
        case 0x1e4a8cu: goto label_1e4a8c;
        case 0x1e4a98u: goto label_1e4a98;
        case 0x1e4aa4u: goto label_1e4aa4;
        case 0x1e4ab4u: goto label_1e4ab4;
        case 0x1e4ac4u: goto label_1e4ac4;
        case 0x1e4ad0u: goto label_1e4ad0;
        default: break;
    }

    ctx->pc = 0x1e4a58u;

    // 0x1e4a58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e4a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e4a5c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1e4a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e4a60: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e4a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e4a64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e4a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e4a68: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4A68u;
    SET_GPR_U32(ctx, 31, 0x1E4A70u);
    ctx->pc = 0x1E4A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4A68u;
    // 0x1e4a6c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4A68u, 0x1E4A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4A70u;
label_1e4a70:
    // 0x1e4a70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4a74: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4A74u;
    SET_GPR_U32(ctx, 31, 0x1E4A7Cu);
    ctx->pc = 0x1E4A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4A74u;
    // 0x1e4a78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4A74u, 0x1E4A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4A7Cu;
label_1e4a7c:
    // 0x1e4a7c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E4A7Cu;
    {
        const bool branch_taken_0x1e4a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A7Cu;
        // 0x1e4a80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4a7c) {
            ctx->pc = 0x1E4AA8u;
            goto label_1e4aa8;
        }
    }
    ctx->pc = 0x1E4A84u;
    // 0x1e4a84: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4A84u;
    SET_GPR_U32(ctx, 31, 0x1E4A8Cu);
    ctx->pc = 0x1E4A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4A84u;
    // 0x1e4a88: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4A84u, 0x1E4A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4A8Cu;
label_1e4a8c:
    // 0x1e4a8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4a90: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4A90u;
    SET_GPR_U32(ctx, 31, 0x1E4A98u);
    ctx->pc = 0x1E4A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4A90u;
    // 0x1e4a94: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4A90u, 0x1E4A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4A98u;
label_1e4a98:
    // 0x1e4a98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4a9c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4A9Cu;
    SET_GPR_U32(ctx, 31, 0x1E4AA4u);
    ctx->pc = 0x1E4AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4A9Cu;
    // 0x1e4aa0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4A9Cu, 0x1E4AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4AA4u;
label_1e4aa4:
    // 0x1e4aa4: 0xae020154  sw          $v0, 0x154($s0)
    ctx->pc = 0x1e4aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2));
label_1e4aa8:
    // 0x1e4aa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4aac: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4AACu;
    SET_GPR_U32(ctx, 31, 0x1E4AB4u);
    ctx->pc = 0x1E4AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4AACu;
    // 0x1e4ab0: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4AACu, 0x1E4AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4AB4u;
label_1e4ab4:
    // 0x1e4ab4: 0xae020158  sw          $v0, 0x158($s0)
    ctx->pc = 0x1e4ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 344), GPR_U32(ctx, 2));
    // 0x1e4ab8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4abc: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4ABCu;
    SET_GPR_U32(ctx, 31, 0x1E4AC4u);
    ctx->pc = 0x1E4AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4ABCu;
    // 0x1e4ac0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4ABCu, 0x1E4AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4AC4u;
label_1e4ac4:
    // 0x1e4ac4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4ac8: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4AC8u;
    SET_GPR_U32(ctx, 31, 0x1E4AD0u);
    ctx->pc = 0x1E4ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4AC8u;
    // 0x1e4acc: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4AC8u, 0x1E4AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4AD0u;
label_1e4ad0:
    // 0x1e4ad0: 0xae02015c  sw          $v0, 0x15C($s0)
    ctx->pc = 0x1e4ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 348), GPR_U32(ctx, 2));
    // 0x1e4ad4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e4ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4ad8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e4ad8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4adc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4ADCu;
        // 0x1e4ae0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4AE4u;
    // 0x1e4ae4: 0x0  nop
    ctx->pc = 0x1e4ae4u;
    // NOP
    ctx->pc = 0x1e4ae8u;
}
