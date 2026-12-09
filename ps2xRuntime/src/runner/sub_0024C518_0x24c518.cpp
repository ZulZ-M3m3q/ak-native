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

// Function: sub_0024C518
// Address: 0x24c518 - 0x24c568
void sub_0024C518_0x24c518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C518_0x24c518");
#endif

    switch (ctx->pc) {
        case 0x24c53cu: goto label_24c53c;
        default: break;
    }

    ctx->pc = 0x24c518u;

    // 0x24c518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24c518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24c51c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24c51cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24c520: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24c520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24c524: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24c524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24c528: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24c528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c52c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24c52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24c530: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24c530u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c534: 0xc09316c  jal         func_24C5B0
    ctx->pc = 0x24C534u;
    SET_GPR_U32(ctx, 31, 0x24C53Cu);
    ctx->pc = 0x24C538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C534u;
    // 0x24c538: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C5B0u, 0x24C534u, 0x24C53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C53Cu;
label_24c53c:
    // 0x24c53c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24c53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c540: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24c540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24c544: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24c544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c548: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24c548u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c54c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24c54cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c550: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24c550u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24c554: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24c554u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c558: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24c558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c55c: 0x8067c36  j           func_19F0D8
    ctx->pc = 0x24C55Cu;
    ctx->pc = 0x24C560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C55Cu;
    // 0x24c560: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0D8u, 0x24C55Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24C564u;
    // 0x24c564: 0x0  nop
    ctx->pc = 0x24c564u;
    // NOP
    ctx->pc = 0x24c568u;
}
