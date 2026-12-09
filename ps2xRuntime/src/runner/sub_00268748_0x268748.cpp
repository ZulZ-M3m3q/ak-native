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

// Function: sub_00268748
// Address: 0x268748 - 0x268790
void sub_00268748_0x268748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268748_0x268748");
#endif

    switch (ctx->pc) {
        case 0x26876cu: goto label_26876c;
        case 0x268778u: goto label_268778;
        default: break;
    }

    ctx->pc = 0x268748u;

    // 0x268748: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x268748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26874c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x26874cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x268750: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x268750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x268754: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x268754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x268758: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x268758u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26875c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26875cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268760: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x268760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x268764: 0xc098d1c  jal         func_263470
    ctx->pc = 0x268764u;
    SET_GPR_U32(ctx, 31, 0x26876Cu);
    ctx->pc = 0x268768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268764u;
    // 0x268768: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x268764u, 0x26876Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26876Cu;
label_26876c:
    // 0x26876c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26876cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268770: 0xc09a07e  jal         func_2681F8
    ctx->pc = 0x268770u;
    SET_GPR_U32(ctx, 31, 0x268778u);
    ctx->pc = 0x268774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268770u;
    // 0x268774: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2681F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2681F8u, 0x268770u, 0x268778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268778u;
label_268778:
    // 0x268778: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x268778u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26877c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26877cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268780: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x268780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x268784: 0x809a1ea  j           func_2687A8
    ctx->pc = 0x268784u;
    ctx->pc = 0x268788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268784u;
    // 0x268788: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2687A8u;
    sub_002687A8_0x2687a8(rdram, ctx, runtime); return;
    ctx->pc = 0x26878Cu;
    // 0x26878c: 0x0  nop
    ctx->pc = 0x26878cu;
    // NOP
    ctx->pc = 0x268790u;
}
