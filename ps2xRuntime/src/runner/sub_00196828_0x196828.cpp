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

// Function: sub_00196828
// Address: 0x196828 - 0x1968c0
void sub_00196828_0x196828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196828_0x196828");
#endif

    switch (ctx->pc) {
        case 0x196828u: goto label_196828;
        case 0x19682cu: goto label_19682c;
        case 0x196830u: goto label_196830;
        case 0x196834u: goto label_196834;
        case 0x196838u: goto label_196838;
        case 0x19683cu: goto label_19683c;
        case 0x196840u: goto label_196840;
        case 0x196844u: goto label_196844;
        case 0x196848u: goto label_196848;
        case 0x19684cu: goto label_19684c;
        case 0x196850u: goto label_196850;
        case 0x196854u: goto label_196854;
        case 0x196858u: goto label_196858;
        case 0x19685cu: goto label_19685c;
        case 0x196860u: goto label_196860;
        case 0x196864u: goto label_196864;
        case 0x196868u: goto label_196868;
        case 0x19686cu: goto label_19686c;
        case 0x196870u: goto label_196870;
        case 0x196874u: goto label_196874;
        case 0x196878u: goto label_196878;
        case 0x19687cu: goto label_19687c;
        case 0x196880u: goto label_196880;
        case 0x196884u: goto label_196884;
        case 0x196888u: goto label_196888;
        case 0x19688cu: goto label_19688c;
        case 0x196890u: goto label_196890;
        case 0x196894u: goto label_196894;
        case 0x196898u: goto label_196898;
        case 0x19689cu: goto label_19689c;
        case 0x1968a0u: goto label_1968a0;
        case 0x1968a4u: goto label_1968a4;
        case 0x1968a8u: goto label_1968a8;
        case 0x1968acu: goto label_1968ac;
        case 0x1968b0u: goto label_1968b0;
        case 0x1968b4u: goto label_1968b4;
        case 0x1968b8u: goto label_1968b8;
        case 0x1968bcu: goto label_1968bc;
        default: break;
    }

    ctx->pc = 0x196828u;

label_196828:
    // 0x196828: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19682c:
    // 0x19682c: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x19682cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_196830:
    // 0x196830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_196834:
    // 0x196834: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x196834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_196838:
    // 0x196838: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x196838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19683c:
    // 0x19683c: 0x8dee0f40  lw          $t6, 0xF40($t7)
    ctx->pc = 0x19683cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3904)));
label_196840:
    // 0x196840: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x196840u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
label_196844:
    // 0x196844: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x196844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_196848:
    // 0x196848: 0x40f809  jalr        $v0
label_19684c:
    if (ctx->pc == 0x19684Cu) {
        ctx->pc = 0x19684Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196848u;
        // 0x19684c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196850u;
        goto label_196850;
    }
    ctx->pc = 0x196848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196850u);
        ctx->pc = 0x19684Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196848u;
        // 0x19684c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196848u, 0x196850u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196850u;
label_196850:
    // 0x196850: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x196850u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_196854:
    // 0x196854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196858:
    // 0x196858: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x196858u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_19685c:
    // 0x19685c: 0x3e00008  jr          $ra
label_196860:
    if (ctx->pc == 0x196860u) {
        ctx->pc = 0x196860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19685Cu;
        // 0x196860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196864u;
        goto label_196864;
    }
    ctx->pc = 0x19685Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19685Cu;
        // 0x196860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19685Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196864u;
label_196864:
    // 0x196864: 0x0  nop
    ctx->pc = 0x196864u;
    // NOP
label_196868:
    // 0x196868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19686c:
    // 0x19686c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19686cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_196870:
    // 0x196870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_196874:
    // 0x196874: 0x8c8f0f40  lw          $t7, 0xF40($a0)
    ctx->pc = 0x196874u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3904)));
label_196878:
    // 0x196878: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x196878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_19687c:
    // 0x19687c: 0x40f809  jalr        $v0
label_196880:
    if (ctx->pc == 0x196880u) {
        ctx->pc = 0x196880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19687Cu;
        // 0x196880: 0x24840f40  addiu       $a0, $a0, 0xF40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196884u;
        goto label_196884;
    }
    ctx->pc = 0x19687Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196884u);
        ctx->pc = 0x196880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19687Cu;
        // 0x196880: 0x24840f40  addiu       $a0, $a0, 0xF40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3904));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19687Cu, 0x196884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196884u;
label_196884:
    // 0x196884: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x196884u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_196888:
    // 0x196888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19688c:
    // 0x19688c: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x19688cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_196890:
    // 0x196890: 0x3e00008  jr          $ra
label_196894:
    if (ctx->pc == 0x196894u) {
        ctx->pc = 0x196894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196890u;
        // 0x196894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196898u;
        goto label_196898;
    }
    ctx->pc = 0x196890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196890u;
        // 0x196894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196898u;
label_196898:
    // 0x196898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19689c:
    // 0x19689c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19689cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_1968a0:
    // 0x1968a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1968a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1968a4:
    // 0x1968a4: 0x8c8f0f40  lw          $t7, 0xF40($a0)
    ctx->pc = 0x1968a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3904)));
label_1968a8:
    // 0x1968a8: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x1968a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1968ac:
    // 0x1968ac: 0x40f809  jalr        $v0
label_1968b0:
    if (ctx->pc == 0x1968B0u) {
        ctx->pc = 0x1968B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1968ACu;
        // 0x1968b0: 0x24840f40  addiu       $a0, $a0, 0xF40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1968B4u;
        goto label_1968b4;
    }
    ctx->pc = 0x1968ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1968B4u);
        ctx->pc = 0x1968B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1968ACu;
        // 0x1968b0: 0x24840f40  addiu       $a0, $a0, 0xF40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3904));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1968ACu, 0x1968B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1968B4u;
label_1968b4:
    // 0x1968b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1968b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1968b8:
    // 0x1968b8: 0x3e00008  jr          $ra
label_1968bc:
    if (ctx->pc == 0x1968BCu) {
        ctx->pc = 0x1968BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1968B8u;
        // 0x1968bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1968C0u;
        goto label_fallthrough_0x1968b8;
    }
    ctx->pc = 0x1968B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1968BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1968B8u;
        // 0x1968bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1968B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1968b8:
    ctx->pc = 0x1968C0u;
}
