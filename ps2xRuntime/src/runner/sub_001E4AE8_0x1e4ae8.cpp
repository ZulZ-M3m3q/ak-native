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

// Function: sub_001E4AE8
// Address: 0x1e4ae8 - 0x1e4b80
void sub_001E4AE8_0x1e4ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4AE8_0x1e4ae8");
#endif

    switch (ctx->pc) {
        case 0x1e4b00u: goto label_1e4b00;
        case 0x1e4b0cu: goto label_1e4b0c;
        case 0x1e4b18u: goto label_1e4b18;
        case 0x1e4b24u: goto label_1e4b24;
        case 0x1e4b30u: goto label_1e4b30;
        case 0x1e4b3cu: goto label_1e4b3c;
        case 0x1e4b48u: goto label_1e4b48;
        case 0x1e4b54u: goto label_1e4b54;
        case 0x1e4b60u: goto label_1e4b60;
        case 0x1e4b6cu: goto label_1e4b6c;
        default: break;
    }

    ctx->pc = 0x1e4ae8u;

    // 0x1e4ae8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e4ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e4aec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e4aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4af0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e4af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e4af4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e4af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e4af8: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4AF8u;
    SET_GPR_U32(ctx, 31, 0x1E4B00u);
    ctx->pc = 0x1E4AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4AF8u;
    // 0x1e4afc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4AF8u, 0x1E4B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B00u;
label_1e4b00:
    // 0x1e4b00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4b04: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4B04u;
    SET_GPR_U32(ctx, 31, 0x1E4B0Cu);
    ctx->pc = 0x1E4B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4B04u;
    // 0x1e4b08: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4B04u, 0x1E4B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B0Cu;
label_1e4b0c:
    // 0x1e4b0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4b10: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4B10u;
    SET_GPR_U32(ctx, 31, 0x1E4B18u);
    ctx->pc = 0x1E4B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4B10u;
    // 0x1e4b14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4B10u, 0x1E4B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B18u;
label_1e4b18:
    // 0x1e4b18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4b1c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4B1Cu;
    SET_GPR_U32(ctx, 31, 0x1E4B24u);
    ctx->pc = 0x1E4B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4B1Cu;
    // 0x1e4b20: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4B1Cu, 0x1E4B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B24u;
label_1e4b24:
    // 0x1e4b24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4b28: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4B28u;
    SET_GPR_U32(ctx, 31, 0x1E4B30u);
    ctx->pc = 0x1E4B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4B28u;
    // 0x1e4b2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4B28u, 0x1E4B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B30u;
label_1e4b30:
    // 0x1e4b30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4b34: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4B34u;
    SET_GPR_U32(ctx, 31, 0x1E4B3Cu);
    ctx->pc = 0x1E4B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4B34u;
    // 0x1e4b38: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4B34u, 0x1E4B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B3Cu;
label_1e4b3c:
    // 0x1e4b3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4b40: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4B40u;
    SET_GPR_U32(ctx, 31, 0x1E4B48u);
    ctx->pc = 0x1E4B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4B40u;
    // 0x1e4b44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4B40u, 0x1E4B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B48u;
label_1e4b48:
    // 0x1e4b48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4b4c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4B4Cu;
    SET_GPR_U32(ctx, 31, 0x1E4B54u);
    ctx->pc = 0x1E4B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4B4Cu;
    // 0x1e4b50: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4B4Cu, 0x1E4B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B54u;
label_1e4b54:
    // 0x1e4b54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4b58: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4B58u;
    SET_GPR_U32(ctx, 31, 0x1E4B60u);
    ctx->pc = 0x1E4B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4B58u;
    // 0x1e4b5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4B58u, 0x1E4B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B60u;
label_1e4b60:
    // 0x1e4b60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4b64: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4B64u;
    SET_GPR_U32(ctx, 31, 0x1E4B6Cu);
    ctx->pc = 0x1E4B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4B64u;
    // 0x1e4b68: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4B64u, 0x1E4B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B6Cu;
label_1e4b6c:
    // 0x1e4b6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e4b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4b70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e4b70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4b74: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4B74u;
        // 0x1e4b78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4B7Cu;
    // 0x1e4b7c: 0x0  nop
    ctx->pc = 0x1e4b7cu;
    // NOP
    ctx->pc = 0x1e4b80u;
}
