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

// Function: sub_001045D0
// Address: 0x1045d0 - 0x1046c8
void sub_001045D0_0x1045d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001045D0_0x1045d0");
#endif

    switch (ctx->pc) {
        case 0x104640u: goto label_104640;
        case 0x10465cu: goto label_10465c;
        case 0x10467cu: goto label_10467c;
        case 0x1046b0u: goto label_1046b0;
        default: break;
    }

    ctx->pc = 0x1045d0u;

    // 0x1045d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1045d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1045d4: 0x3c0e0005  lui         $t6, 0x5
    ctx->pc = 0x1045d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)5 << 16));
    // 0x1045d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1045d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1045dc: 0x35ceef18  ori         $t6, $t6, 0xEF18
    ctx->pc = 0x1045dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)61208);
    // 0x1045e0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1045e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1045e4: 0x3c0c0004  lui         $t4, 0x4
    ctx->pc = 0x1045e4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4 << 16));
    // 0x1045e8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1045e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1045ec: 0x358c3d11  ori         $t4, $t4, 0x3D11
    ctx->pc = 0x1045ecu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)15633);
    // 0x1045f0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1045f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1045f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1045f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1045f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1045f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1045fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1045fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104600: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x104600u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x104604: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x104604u;
    {
        const bool branch_taken_0x104604 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x104604) {
            ctx->pc = 0x104608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104604u;
            // 0x104608: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10460Cu;
            goto label_10460c;
        }
    }
    ctx->pc = 0x10460Cu;
label_10460c:
    // 0x10460c: 0x1ee001b  divu        $zero, $t7, $t6
    ctx->pc = 0x10460cu;
    { uint32_t divisor = GPR_U32(ctx, 14); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x104610: 0x6810  mfhi        $t5
    ctx->pc = 0x104610u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x104614: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x104614u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x104618: 0x1ac001b  divu        $zero, $t5, $t4
    ctx->pc = 0x104618u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x10461c: 0x1e48021  addu        $s0, $t7, $a0
    ctx->pc = 0x10461cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x104620: 0x8e0e002c  lw          $t6, 0x2C($s0)
    ctx->pc = 0x104620u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x104624: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x104624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x104628: 0x6812  mflo        $t5
    ctx->pc = 0x104628u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x10462c: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x10462Cu;
    {
        const bool branch_taken_0x10462c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x104630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10462Cu;
        // 0x104630: 0x2db30001  sltiu       $s3, $t5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10462c) {
            ctx->pc = 0x104644u;
            goto label_104644;
        }
    }
    ctx->pc = 0x104634u;
    // 0x104634: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x104634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x104638: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x104638u;
    SET_GPR_U32(ctx, 31, 0x104640u);
    ctx->pc = 0x10463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104638u;
    // 0x10463c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x104638u, 0x104640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104640u;
label_104640:
    // 0x104640: 0x8e0e002c  lw          $t6, 0x2C($s0)
    ctx->pc = 0x104640u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_104644:
    // 0x104644: 0x15c00007  bnez        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x104644u;
    {
        const bool branch_taken_0x104644 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x104648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104644u;
        // 0x104648: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104644) {
            ctx->pc = 0x104664u;
            goto label_104664;
        }
    }
    ctx->pc = 0x10464Cu;
    // 0x10464c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x10464cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x104650: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x104650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104654: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x104654u;
    SET_GPR_U32(ctx, 31, 0x10465Cu);
    ctx->pc = 0x104658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104654u;
    // 0x104658: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x104654u, 0x10465Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10465Cu;
label_10465c:
    // 0x10465c: 0x8e0e002c  lw          $t6, 0x2C($s0)
    ctx->pc = 0x10465cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x104660: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x104660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_104664:
    // 0x104664: 0x15cf0007  bne         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x104664u;
    {
        const bool branch_taken_0x104664 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x104668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104664u;
        // 0x104668: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104664) {
            ctx->pc = 0x104684u;
            goto label_104684;
        }
    }
    ctx->pc = 0x10466Cu;
    // 0x10466c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x10466cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x104670: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x104670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104674: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x104674u;
    SET_GPR_U32(ctx, 31, 0x10467Cu);
    ctx->pc = 0x104678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104674u;
    // 0x104678: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x104674u, 0x10467Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10467Cu;
label_10467c:
    // 0x10467c: 0x8e0e002c  lw          $t6, 0x2C($s0)
    ctx->pc = 0x10467cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x104680: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x104680u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_104684:
    // 0x104684: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x104684u;
    {
        const bool branch_taken_0x104684 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x104688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104684u;
        // 0x104688: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104684) {
            ctx->pc = 0x1046B0u;
            goto label_1046b0;
        }
    }
    ctx->pc = 0x10468Cu;
    // 0x10468c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x10468cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x104690: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x104690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104694: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x104694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104698: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x104698u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10469c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10469cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1046a0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1046a0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1046a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1046a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1046a8: 0x8040a9a  j           func_102A68
    ctx->pc = 0x1046A8u;
    ctx->pc = 0x1046ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1046A8u;
    // 0x1046ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    sub_00102A68_0x102a68(rdram, ctx, runtime); return;
    ctx->pc = 0x1046B0u;
label_1046b0:
    // 0x1046b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1046b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1046b4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1046b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1046b8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1046b8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1046bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1046bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1046c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1046C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1046C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1046C0u;
        // 0x1046c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1046C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1046C8u;
}
