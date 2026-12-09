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

// Function: sub_00111CE0
// Address: 0x111ce0 - 0x111d60
void sub_00111CE0_0x111ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111CE0_0x111ce0");
#endif

    switch (ctx->pc) {
        case 0x111d04u: goto label_111d04;
        case 0x111d3cu: goto label_111d3c;
        default: break;
    }

    ctx->pc = 0x111ce0u;

    // 0x111ce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x111ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x111ce4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x111ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x111ce8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x111ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x111cec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x111cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x111cf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x111cf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111cf4: 0x8c900040  lw          $s0, 0x40($a0)
    ctx->pc = 0x111cf4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x111cf8: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x111cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x111cfc: 0xc0474fe  jal         func_11D3F8
    ctx->pc = 0x111CFCu;
    SET_GPR_U32(ctx, 31, 0x111D04u);
    ctx->pc = 0x111D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111CFCu;
    // 0x111d00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3F8u, 0x111CFCu, 0x111D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111D04u;
label_111d04:
    // 0x111d04: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x111d04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x111d08: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x111d08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x111d0c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x111d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x111d10: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x111d10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x111d14: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x111d14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x111d18: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x111d18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x111d1c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x111d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x111d20: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x111d20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x111d24: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x111d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x111d28: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x111d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x111d2c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x111d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x111d30: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x111d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x111d34: 0xc0598dc  jal         func_166370
    ctx->pc = 0x111D34u;
    SET_GPR_U32(ctx, 31, 0x111D3Cu);
    ctx->pc = 0x111D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111D34u;
    // 0x111d38: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x111D34u, 0x111D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111D3Cu;
label_111d3c:
    // 0x111d3c: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x111d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
    // 0x111d40: 0xae20003c  sw          $zero, 0x3C($s1)
    ctx->pc = 0x111d40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
    // 0x111d44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x111d44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x111d48: 0xaf808510  sw          $zero, -0x7AF0($gp)
    ctx->pc = 0x111d48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935824), GPR_U32(ctx, 0));
    // 0x111d4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x111d4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x111d50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x111d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x111d54: 0x3e00008  jr          $ra
    ctx->pc = 0x111D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111D54u;
        // 0x111d58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111D5Cu;
    // 0x111d5c: 0x0  nop
    ctx->pc = 0x111d5cu;
    // NOP
    ctx->pc = 0x111d60u;
}
