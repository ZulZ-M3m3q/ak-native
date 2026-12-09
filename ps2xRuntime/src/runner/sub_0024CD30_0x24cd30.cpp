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

// Function: sub_0024CD30
// Address: 0x24cd30 - 0x24cd80
void sub_0024CD30_0x24cd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024CD30_0x24cd30");
#endif

    switch (ctx->pc) {
        case 0x24cd54u: goto label_24cd54;
        default: break;
    }

    ctx->pc = 0x24cd30u;

    // 0x24cd30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24cd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24cd34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24cd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24cd38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24cd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24cd3c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24cd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24cd40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24cd40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cd44: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24cd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24cd48: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24cd48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cd4c: 0xc093360  jal         func_24CD80
    ctx->pc = 0x24CD4Cu;
    SET_GPR_U32(ctx, 31, 0x24CD54u);
    ctx->pc = 0x24CD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CD4Cu;
    // 0x24cd50: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CD80u, 0x24CD4Cu, 0x24CD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CD54u;
label_24cd54:
    // 0x24cd54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24cd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cd58: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24cd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24cd5c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24cd5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cd60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24cd60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24cd64: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24cd64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cd68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24cd68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24cd6c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24cd6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24cd70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24cd70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cd74: 0x8067c36  j           func_19F0D8
    ctx->pc = 0x24CD74u;
    ctx->pc = 0x24CD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CD74u;
    // 0x24cd78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0D8u, 0x24CD74u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24CD7Cu;
    // 0x24cd7c: 0x0  nop
    ctx->pc = 0x24cd7cu;
    // NOP
    ctx->pc = 0x24cd80u;
}
