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

// Function: sub_001AF668
// Address: 0x1af668 - 0x1af710
void sub_001AF668_0x1af668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF668_0x1af668");
#endif

    switch (ctx->pc) {
        case 0x1af668u: goto label_1af668;
        case 0x1af66cu: goto label_1af66c;
        case 0x1af670u: goto label_1af670;
        case 0x1af674u: goto label_1af674;
        case 0x1af678u: goto label_1af678;
        case 0x1af67cu: goto label_1af67c;
        case 0x1af680u: goto label_1af680;
        case 0x1af684u: goto label_1af684;
        case 0x1af688u: goto label_1af688;
        case 0x1af68cu: goto label_1af68c;
        case 0x1af690u: goto label_1af690;
        case 0x1af694u: goto label_1af694;
        case 0x1af698u: goto label_1af698;
        case 0x1af69cu: goto label_1af69c;
        case 0x1af6a0u: goto label_1af6a0;
        case 0x1af6a4u: goto label_1af6a4;
        case 0x1af6a8u: goto label_1af6a8;
        case 0x1af6acu: goto label_1af6ac;
        case 0x1af6b0u: goto label_1af6b0;
        case 0x1af6b4u: goto label_1af6b4;
        case 0x1af6b8u: goto label_1af6b8;
        case 0x1af6bcu: goto label_1af6bc;
        case 0x1af6c0u: goto label_1af6c0;
        case 0x1af6c4u: goto label_1af6c4;
        case 0x1af6c8u: goto label_1af6c8;
        case 0x1af6ccu: goto label_1af6cc;
        case 0x1af6d0u: goto label_1af6d0;
        case 0x1af6d4u: goto label_1af6d4;
        case 0x1af6d8u: goto label_1af6d8;
        case 0x1af6dcu: goto label_1af6dc;
        case 0x1af6e0u: goto label_1af6e0;
        case 0x1af6e4u: goto label_1af6e4;
        case 0x1af6e8u: goto label_1af6e8;
        case 0x1af6ecu: goto label_1af6ec;
        case 0x1af6f0u: goto label_1af6f0;
        case 0x1af6f4u: goto label_1af6f4;
        case 0x1af6f8u: goto label_1af6f8;
        case 0x1af6fcu: goto label_1af6fc;
        case 0x1af700u: goto label_1af700;
        case 0x1af704u: goto label_1af704;
        case 0x1af708u: goto label_1af708;
        case 0x1af70cu: goto label_1af70c;
        default: break;
    }

    ctx->pc = 0x1af668u;

label_1af668:
    // 0x1af668: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1af668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1af66c:
    // 0x1af66c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1af66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1af670:
    // 0x1af670: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1af670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1af674:
    // 0x1af674: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1af674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1af678:
    // 0x1af678: 0x8c8f0408  lw          $t7, 0x408($a0)
    ctx->pc = 0x1af678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1032)));
label_1af67c:
    // 0x1af67c: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
label_1af680:
    if (ctx->pc == 0x1AF680u) {
        ctx->pc = 0x1AF680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF67Cu;
        // 0x1af680: 0x248f0200  addiu       $t7, $a0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AF684u;
        goto label_1af684;
    }
    ctx->pc = 0x1AF67Cu;
    {
        const bool branch_taken_0x1af67c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF67Cu;
        // 0x1af680: 0x248f0200  addiu       $t7, $a0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af67c) {
            ctx->pc = 0x1AF6FCu;
            goto label_1af6fc;
        }
    }
    ctx->pc = 0x1AF684u;
label_1af684:
    // 0x1af684: 0x8c8e0408  lw          $t6, 0x408($a0)
    ctx->pc = 0x1af684u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1032)));
label_1af688:
    // 0x1af688: 0x8df00008  lw          $s0, 0x8($t7)
    ctx->pc = 0x1af688u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1af68c:
    // 0x1af68c: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1af68cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1af690:
    // 0x1af690: 0x8df1000c  lw          $s1, 0xC($t7)
    ctx->pc = 0x1af690u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1af694:
    // 0x1af694: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1af694u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_1af698:
    // 0x1af698: 0x248d0210  addiu       $t5, $a0, 0x210
    ctx->pc = 0x1af698u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 528));
label_1af69c:
    // 0x1af69c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1af69cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1af6a0:
    // 0x1af6a0: 0xac8e0408  sw          $t6, 0x408($a0)
    ctx->pc = 0x1af6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1032), GPR_U32(ctx, 14));
label_1af6a4:
    // 0x1af6a4: 0x8c8f0408  lw          $t7, 0x408($a0)
    ctx->pc = 0x1af6a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1032)));
label_1af6a8:
    // 0x1af6a8: 0x19e0000a  blez        $t7, . + 4 + (0xA << 2)
label_1af6ac:
    if (ctx->pc == 0x1AF6ACu) {
        ctx->pc = 0x1AF6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF6A8u;
        // 0x1af6ac: 0x70007ca9  por         $t7, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AF6B0u;
        goto label_1af6b0;
    }
    ctx->pc = 0x1AF6A8u;
    {
        const bool branch_taken_0x1af6a8 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1AF6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF6A8u;
        // 0x1af6ac: 0x70007ca9  por         $t7, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af6a8) {
            ctx->pc = 0x1AF6D4u;
            goto label_1af6d4;
        }
    }
    ctx->pc = 0x1AF6B0u;
label_1af6b0:
    // 0x1af6b0: 0x79af0000  lq          $t7, 0x0($t5)
    ctx->pc = 0x1af6b0u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 13), 0)));
label_1af6b4:
    // 0x1af6b4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1af6b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_1af6b8:
    // 0x1af6b8: 0x7d8f0000  sq          $t7, 0x0($t4)
    ctx->pc = 0x1af6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 15));
label_1af6bc:
    // 0x1af6bc: 0x25ad0010  addiu       $t5, $t5, 0x10
    ctx->pc = 0x1af6bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
label_1af6c0:
    // 0x1af6c0: 0x8c8f0408  lw          $t7, 0x408($a0)
    ctx->pc = 0x1af6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1032)));
label_1af6c4:
    // 0x1af6c4: 0x16f782a  slt         $t7, $t3, $t7
    ctx->pc = 0x1af6c4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_1af6c8:
    // 0x1af6c8: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
label_1af6cc:
    if (ctx->pc == 0x1AF6CCu) {
        ctx->pc = 0x1AF6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF6C8u;
        // 0x1af6cc: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AF6D0u;
        goto label_1af6d0;
    }
    ctx->pc = 0x1AF6C8u;
    {
        const bool branch_taken_0x1af6c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF6C8u;
        // 0x1af6cc: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af6c8) {
            ctx->pc = 0x1AF6B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af6b0;
        }
    }
    ctx->pc = 0x1AF6D0u;
label_1af6d0:
    // 0x1af6d0: 0x70007ca9  por         $t7, $zero, $zero
    ctx->pc = 0x1af6d0u;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1af6d4:
    // 0x1af6d4: 0x7d8f0000  sq          $t7, 0x0($t4)
    ctx->pc = 0x1af6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 15));
label_1af6d8:
    // 0x1af6d8: 0x8c8f0408  lw          $t7, 0x408($a0)
    ctx->pc = 0x1af6d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1032)));
label_1af6dc:
    // 0x1af6dc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_1af6e0:
    if (ctx->pc == 0x1AF6E0u) {
        ctx->pc = 0x1AF6E4u;
        goto label_1af6e4;
    }
    ctx->pc = 0x1AF6DCu;
    {
        const bool branch_taken_0x1af6dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af6dc) {
            ctx->pc = 0x1AF6ECu;
            goto label_1af6ec;
        }
    }
    ctx->pc = 0x1AF6E4u;
label_1af6e4:
    // 0x1af6e4: 0xc06be04  jal         func_1AF810
label_1af6e8:
    if (ctx->pc == 0x1AF6E8u) {
        ctx->pc = 0x1AF6ECu;
        goto label_1af6ec;
    }
    ctx->pc = 0x1AF6E4u;
    SET_GPR_U32(ctx, 31, 0x1AF6ECu);
    ctx->pc = 0x1AF810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF810u, 0x1AF6E4u, 0x1AF6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF6ECu;
label_1af6ec:
    // 0x1af6ec: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
label_1af6f0:
    if (ctx->pc == 0x1AF6F0u) {
        ctx->pc = 0x1AF6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF6ECu;
        // 0x1af6f0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AF6F4u;
        goto label_1af6f4;
    }
    ctx->pc = 0x1AF6ECu;
    {
        const bool branch_taken_0x1af6ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af6ec) {
            ctx->pc = 0x1AF6F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF6ECu;
            // 0x1af6f0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF700u;
            goto label_1af700;
        }
    }
    ctx->pc = 0x1AF6F4u;
label_1af6f4:
    // 0x1af6f4: 0x200f809  jalr        $s0
label_1af6f8:
    if (ctx->pc == 0x1AF6F8u) {
        ctx->pc = 0x1AF6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF6F4u;
        // 0x1af6f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AF6FCu;
        goto label_1af6fc;
    }
    ctx->pc = 0x1AF6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x1AF6FCu);
        ctx->pc = 0x1AF6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF6F4u;
        // 0x1af6f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF6F4u, 0x1AF6FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AF6FCu;
label_1af6fc:
    // 0x1af6fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1af6fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1af700:
    // 0x1af700: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1af700u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1af704:
    // 0x1af704: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1af704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1af708:
    // 0x1af708: 0x3e00008  jr          $ra
label_1af70c:
    if (ctx->pc == 0x1AF70Cu) {
        ctx->pc = 0x1AF70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF708u;
        // 0x1af70c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AF710u;
        goto label_fallthrough_0x1af708;
    }
    ctx->pc = 0x1AF708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF708u;
        // 0x1af70c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1af708:
    ctx->pc = 0x1AF710u;
}
