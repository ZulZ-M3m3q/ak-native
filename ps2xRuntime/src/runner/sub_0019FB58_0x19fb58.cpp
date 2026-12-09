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

// Function: sub_0019FB58
// Address: 0x19fb58 - 0x19fbc0
void sub_0019FB58_0x19fb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FB58_0x19fb58");
#endif

    switch (ctx->pc) {
        case 0x19fb94u: goto label_19fb94;
        case 0x19fba0u: goto label_19fba0;
        default: break;
    }

    ctx->pc = 0x19fb58u;

    // 0x19fb58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fb5c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x19fb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x19fb60: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19fb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19fb64: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x19fb64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x19fb68: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x19fb68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x19fb6c: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x19FB6Cu;
    {
        const bool branch_taken_0x19fb6c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB6Cu;
        // 0x19fb70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fb6c) {
            ctx->pc = 0x19FBA8u;
            goto label_19fba8;
        }
    }
    ctx->pc = 0x19FB74u;
    // 0x19fb74: 0x54a0000d  bnel        $a1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x19FB74u;
    {
        const bool branch_taken_0x19fb74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fb74) {
            ctx->pc = 0x19FB78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FB74u;
            // 0x19fb78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FBACu;
            goto label_19fbac;
        }
    }
    ctx->pc = 0x19FB7Cu;
    // 0x19fb7c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19fb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19fb80: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x19fb80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x19fb84: 0x24a5c180  addiu       $a1, $a1, -0x3E80
    ctx->pc = 0x19fb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951296));
    // 0x19fb88: 0x2406004a  addiu       $a2, $zero, 0x4A
    ctx->pc = 0x19fb88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x19fb8c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19FB8Cu;
    SET_GPR_U32(ctx, 31, 0x19FB94u);
    ctx->pc = 0x19FB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FB8Cu;
    // 0x19fb90: 0x2484c170  addiu       $a0, $a0, -0x3E90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19FB8Cu, 0x19FB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FB94u;
label_19fb94:
    // 0x19fb94: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19fb94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19fb98: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19FB98u;
    SET_GPR_U32(ctx, 31, 0x19FBA0u);
    ctx->pc = 0x19FB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FB98u;
    // 0x19fb9c: 0x2484c198  addiu       $a0, $a0, -0x3E68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19FB98u, 0x19FBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FBA0u;
label_19fba0:
    // 0x19fba0: 0x0  nop
    ctx->pc = 0x19fba0u;
    // NOP
    // 0x19fba4: 0xd  break       0
    ctx->pc = 0x19fba4u;
    runtime->handleBreak(rdram, ctx);
label_19fba8:
    // 0x19fba8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19fba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19fbac:
    // 0x19fbac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x19fbacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19fbb0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19fbb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fbb4: 0x8067ef0  j           func_19FBC0
    ctx->pc = 0x19FBB4u;
    ctx->pc = 0x19FBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FBB4u;
    // 0x19fbb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FBC0u;
    sub_0019FBC0_0x19fbc0(rdram, ctx, runtime); return;
    ctx->pc = 0x19FBBCu;
    // 0x19fbbc: 0x0  nop
    ctx->pc = 0x19fbbcu;
    // NOP
    ctx->pc = 0x19fbc0u;
}
