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

// Function: sub_0024E6F0
// Address: 0x24e6f0 - 0x24e770
void sub_0024E6F0_0x24e6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E6F0_0x24e6f0");
#endif

    switch (ctx->pc) {
        case 0x24e710u: goto label_24e710;
        case 0x24e730u: goto label_24e730;
        case 0x24e750u: goto label_24e750;
        default: break;
    }

    ctx->pc = 0x24e6f0u;

    // 0x24e6f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24e6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24e6f4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24e6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24e6f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e6fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24e6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24e700: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24e700u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e704: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24e704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e708: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x24E708u;
    SET_GPR_U32(ctx, 31, 0x24E710u);
    ctx->pc = 0x24E70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E708u;
    // 0x24e70c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x24E708u, 0x24E710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E710u;
label_24e710:
    // 0x24e710: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e714: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24e714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e718: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24e718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e71c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24e71cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e720: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e720u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e724: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24e724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e728: 0x8093a4a  j           func_24E928
    ctx->pc = 0x24E728u;
    ctx->pc = 0x24E72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E728u;
    // 0x24e72c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E928u, 0x24E728u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24E730u;
label_24e730:
    // 0x24e730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24e730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24e734: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24e734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24e738: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e73c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24e73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24e740: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24e740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e744: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24e744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e748: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x24E748u;
    SET_GPR_U32(ctx, 31, 0x24E750u);
    ctx->pc = 0x24E74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E748u;
    // 0x24e74c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x24E748u, 0x24E750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E750u;
label_24e750:
    // 0x24e750: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e754: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24e754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e758: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24e758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e75c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24e75cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e760: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e760u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e764: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24e764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e768: 0x8093a4a  j           func_24E928
    ctx->pc = 0x24E768u;
    ctx->pc = 0x24E76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E768u;
    // 0x24e76c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E928u, 0x24E768u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24E770u;
}
