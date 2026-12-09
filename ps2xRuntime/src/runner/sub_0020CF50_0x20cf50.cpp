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

// Function: sub_0020CF50
// Address: 0x20cf50 - 0x20cfd0
void sub_0020CF50_0x20cf50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020CF50_0x20cf50");
#endif

    switch (ctx->pc) {
        case 0x20cf88u: goto label_20cf88;
        case 0x20cfacu: goto label_20cfac;
        case 0x20cfbcu: goto label_20cfbc;
        default: break;
    }

    ctx->pc = 0x20cf50u;

    // 0x20cf50: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x20cf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x20cf54: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x20cf54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x20cf58: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x20cf58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x20cf5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20cf5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cf60: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20cf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20cf64: 0xffa50088  sd          $a1, 0x88($sp)
    ctx->pc = 0x20cf64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 5));
    // 0x20cf68: 0xffa60090  sd          $a2, 0x90($sp)
    ctx->pc = 0x20cf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 6));
    // 0x20cf6c: 0xffa70098  sd          $a3, 0x98($sp)
    ctx->pc = 0x20cf6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 7));
    // 0x20cf70: 0xffa800a0  sd          $t0, 0xA0($sp)
    ctx->pc = 0x20cf70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 8));
    // 0x20cf74: 0xffa900a8  sd          $t1, 0xA8($sp)
    ctx->pc = 0x20cf74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 9));
    // 0x20cf78: 0xffaa00b0  sd          $t2, 0xB0($sp)
    ctx->pc = 0x20cf78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 10));
    // 0x20cf7c: 0xffab00b8  sd          $t3, 0xB8($sp)
    ctx->pc = 0x20cf7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 11));
    // 0x20cf80: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x20CF80u;
    SET_GPR_U32(ctx, 31, 0x20CF88u);
    ctx->pc = 0x20CF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CF80u;
    // 0x20cf84: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x20CF80u, 0x20CF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CF88u;
label_20cf88:
    // 0x20cf88: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x20cf88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x20cf8c: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x20cf8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x20cf90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20cf90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cf94: 0x2484cd68  addiu       $a0, $a0, -0x3298
    ctx->pc = 0x20cf94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954344));
    // 0x20cf98: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x20cf98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cf9c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x20cf9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cfa0: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x20cfa0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x20cfa4: 0xc082ff4  jal         func_20BFD0
    ctx->pc = 0x20CFA4u;
    SET_GPR_U32(ctx, 31, 0x20CFACu);
    ctx->pc = 0x20CFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CFA4u;
    // 0x20cfa8: 0x27a80088  addiu       $t0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BFD0u, 0x20CFA4u, 0x20CFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CFACu;
label_20cfac:
    // 0x20cfac: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x20CFACu;
    {
        const bool branch_taken_0x20cfac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CFACu;
        // 0x20cfb0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cfac) {
            ctx->pc = 0x20CFC0u;
            goto label_20cfc0;
        }
    }
    ctx->pc = 0x20CFB4u;
    // 0x20cfb4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x20CFB4u;
    SET_GPR_U32(ctx, 31, 0x20CFBCu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x20CFB4u, 0x20CFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CFBCu;
label_20cfbc:
    // 0x20cfbc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20cfbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_20cfc0:
    // 0x20cfc0: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x20cfc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20cfc4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x20cfc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20cfc8: 0x3e00008  jr          $ra
    ctx->pc = 0x20CFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CFC8u;
        // 0x20cfcc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CFD0u;
}
