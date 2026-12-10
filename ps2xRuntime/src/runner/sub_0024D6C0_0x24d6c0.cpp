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

// Function: sub_0024D6C0
// Address: 0x24d6c0 - 0x24d760
void sub_0024D6C0_0x24d6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D6C0_0x24d6c0");
#endif

    switch (ctx->pc) {
        case 0x24d6e8u: goto label_24d6e8;
        case 0x24d6f8u: goto label_24d6f8;
        case 0x24d710u: goto label_24d710;
        case 0x24d738u: goto label_24d738;
        case 0x24d748u: goto label_24d748;
        default: break;
    }

    ctx->pc = 0x24d6c0u;

    // 0x24d6c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24d6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24d6c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24d6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24d6c8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24d6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24d6cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24d6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24d6d0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24d6d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d6d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24d6d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d6d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24d6d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d6dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24d6dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d6e0: 0xc093df2  jal         func_24F7C8
    ctx->pc = 0x24D6E0u;
    SET_GPR_U32(ctx, 31, 0x24D6E8u);
    ctx->pc = 0x24D6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D6E0u;
    // 0x24d6e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F7C8u, 0x24D6E0u, 0x24D6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D6E8u;
label_24d6e8:
    // 0x24d6e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d6ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24d6ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d6f0: 0xc093590  jal         func_24D640
    ctx->pc = 0x24D6F0u;
    SET_GPR_U32(ctx, 31, 0x24D6F8u);
    ctx->pc = 0x24D6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D6F0u;
    // 0x24d6f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x24D6F0u, 0x24D6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D6F8u;
label_24d6f8:
    // 0x24d6f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24d6f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d6fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24d6fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24d700: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24d700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d704: 0x3e00008  jr          $ra
    ctx->pc = 0x24D704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D704u;
        // 0x24d708: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D70Cu;
    // 0x24d70c: 0x0  nop
    ctx->pc = 0x24d70cu;
    // NOP
label_24d710:
    // 0x24d710: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24d710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24d714: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24d714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24d718: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24d718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24d71c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24d71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24d720: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24d720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d724: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24d724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d728: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24d728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d72c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24d72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d730: 0xc093df2  jal         func_24F7C8
    ctx->pc = 0x24D730u;
    SET_GPR_U32(ctx, 31, 0x24D738u);
    ctx->pc = 0x24D734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D730u;
    // 0x24d734: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F7C8u, 0x24D730u, 0x24D738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D738u;
label_24d738:
    // 0x24d738: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d73c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24d73cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d740: 0xc093590  jal         func_24D640
    ctx->pc = 0x24D740u;
    SET_GPR_U32(ctx, 31, 0x24D748u);
    ctx->pc = 0x24D744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D740u;
    // 0x24d744: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x24D740u, 0x24D748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D748u;
label_24d748:
    // 0x24d748: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24d748u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d74c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24d74cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24d750: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24d750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d754: 0x3e00008  jr          $ra
    ctx->pc = 0x24D754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D754u;
        // 0x24d758: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D75Cu;
    // 0x24d75c: 0x0  nop
    ctx->pc = 0x24d75cu;
    // NOP
    ctx->pc = 0x24d760u;
}
