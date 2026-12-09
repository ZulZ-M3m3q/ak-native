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

// Function: sub_0026B608
// Address: 0x26b608 - 0x26bc50
void sub_0026B608_0x26b608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026B608_0x26b608");
#endif

    switch (ctx->pc) {
        case 0x26b640u: goto label_26b640;
        case 0x26b670u: goto label_26b670;
        case 0x26b684u: goto label_26b684;
        case 0x26b6a4u: goto label_26b6a4;
        case 0x26b6bcu: goto label_26b6bc;
        case 0x26b6e4u: goto label_26b6e4;
        case 0x26b6f0u: goto label_26b6f0;
        case 0x26b6f8u: goto label_26b6f8;
        case 0x26b720u: goto label_26b720;
        case 0x26b728u: goto label_26b728;
        case 0x26b730u: goto label_26b730;
        case 0x26b73cu: goto label_26b73c;
        case 0x26b764u: goto label_26b764;
        case 0x26b788u: goto label_26b788;
        case 0x26b7bcu: goto label_26b7bc;
        case 0x26b7d0u: goto label_26b7d0;
        case 0x26b7e8u: goto label_26b7e8;
        case 0x26b800u: goto label_26b800;
        case 0x26b828u: goto label_26b828;
        case 0x26b83cu: goto label_26b83c;
        case 0x26b844u: goto label_26b844;
        case 0x26b86cu: goto label_26b86c;
        case 0x26b874u: goto label_26b874;
        case 0x26b87cu: goto label_26b87c;
        case 0x26b8a0u: goto label_26b8a0;
        case 0x26b8a8u: goto label_26b8a8;
        case 0x26b8e8u: goto label_26b8e8;
        case 0x26b91cu: goto label_26b91c;
        case 0x26b930u: goto label_26b930;
        case 0x26b954u: goto label_26b954;
        case 0x26b96cu: goto label_26b96c;
        case 0x26b994u: goto label_26b994;
        case 0x26b9a0u: goto label_26b9a0;
        case 0x26b9a8u: goto label_26b9a8;
        case 0x26b9d0u: goto label_26b9d0;
        case 0x26b9d8u: goto label_26b9d8;
        case 0x26b9e0u: goto label_26b9e0;
        case 0x26b9ecu: goto label_26b9ec;
        case 0x26ba1cu: goto label_26ba1c;
        case 0x26ba40u: goto label_26ba40;
        case 0x26ba78u: goto label_26ba78;
        case 0x26ba8cu: goto label_26ba8c;
        case 0x26baa8u: goto label_26baa8;
        case 0x26bac0u: goto label_26bac0;
        case 0x26bae8u: goto label_26bae8;
        case 0x26bafcu: goto label_26bafc;
        case 0x26bb04u: goto label_26bb04;
        case 0x26bb2cu: goto label_26bb2c;
        case 0x26bb34u: goto label_26bb34;
        case 0x26bb3cu: goto label_26bb3c;
        case 0x26bb60u: goto label_26bb60;
        case 0x26bb68u: goto label_26bb68;
        case 0x26bbc0u: goto label_26bbc0;
        case 0x26bbe8u: goto label_26bbe8;
        case 0x26bbf4u: goto label_26bbf4;
        case 0x26bc10u: goto label_26bc10;
        case 0x26bc3cu: goto label_26bc3c;
        case 0x26bc48u: goto label_26bc48;
        default: break;
    }

    ctx->pc = 0x26b608u;

    // 0x26b608: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26b608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26b60c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26b60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26b610: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26b610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x26b614: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x26b614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x26b618: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26b618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b61c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26b61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26b620: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x26b620u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b624: 0x24b40004  addiu       $s4, $a1, 0x4
    ctx->pc = 0x26b624u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26b628: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26b628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26b62c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x26b62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x26b630: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26b630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b634: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26b634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b638: 0xc09a324  jal         func_268C90
    ctx->pc = 0x26B638u;
    SET_GPR_U32(ctx, 31, 0x26B640u);
    ctx->pc = 0x26B63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B638u;
    // 0x26b63c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268C90u, 0x26B638u, 0x26B640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B640u;
label_26b640:
    // 0x26b640: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x26b640u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26b644: 0x2632000c  addiu       $s2, $s1, 0xC
    ctx->pc = 0x26b644u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x26b648: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26b648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b64c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b650: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x26b650u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x26b654: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26b654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x26b658: 0x8e0d0020  lw          $t5, 0x20($s0)
    ctx->pc = 0x26b658u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x26b65c: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x26b65cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x26b660: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x26b660u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x26b664: 0x8e0e0024  lw          $t6, 0x24($s0)
    ctx->pc = 0x26b664u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x26b668: 0xc0982d2  jal         func_260B48
    ctx->pc = 0x26B668u;
    SET_GPR_U32(ctx, 31, 0x26B670u);
    ctx->pc = 0x26B66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B668u;
    // 0x26b66c: 0xae2e0008  sw          $t6, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260B48u, 0x26B668u, 0x26B670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B670u;
label_26b670:
    // 0x26b670: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26b670u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26b674: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26b674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b678: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26b678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26b67c: 0xc098d50  jal         func_263540
    ctx->pc = 0x26B67Cu;
    SET_GPR_U32(ctx, 31, 0x26B684u);
    ctx->pc = 0x26B680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B67Cu;
    // 0x26b680: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x26B67Cu, 0x26B684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B684u;
label_26b684:
    // 0x26b684: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26b684u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b688: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26b688u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26b68c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26b68cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26b690: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26b690u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26b694: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x26b694u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26b698: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x26b698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x26b69c: 0x3e00008  jr          $ra
    ctx->pc = 0x26B69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B69Cu;
        // 0x26b6a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B6A4u;
label_26b6a4:
    // 0x26b6a4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b6a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b6a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26b6a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b6ac: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26b6acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26b6b0: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x26b6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x26b6b4: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26B6B4u;
    SET_GPR_U32(ctx, 31, 0x26B6BCu);
    ctx->pc = 0x26B6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B6B4u;
    // 0x26b6b8: 0xae2f000c  sw          $t7, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26B6B4u, 0x26B6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B6BCu;
label_26b6bc:
    // 0x26b6bc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b6bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b6c0: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x26b6c0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b6c4: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b6c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b6c8: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x26b6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x26b6cc: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x26b6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x26b6d0: 0x26440030  addiu       $a0, $s2, 0x30
    ctx->pc = 0x26b6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x26b6d4: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x26b6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x26b6d8: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x26b6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x26b6dc: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B6DCu;
    SET_GPR_U32(ctx, 31, 0x26B6E4u);
    ctx->pc = 0x26B6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B6DCu;
    // 0x26b6e0: 0xa2400034  sb          $zero, 0x34($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B6DCu, 0x26B6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B6E4u;
label_26b6e4:
    // 0x26b6e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26b6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b6e8: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26B6E8u;
    SET_GPR_U32(ctx, 31, 0x26B6F0u);
    ctx->pc = 0x26B6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B6E8u;
    // 0x26b6ec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26B6E8u, 0x26B6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B6F0u;
label_26b6f0:
    // 0x26b6f0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x26B6F0u;
    {
        const bool branch_taken_0x26b6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26b6f0) {
            ctx->pc = 0x26B734u;
            goto label_26b734;
        }
    }
    ctx->pc = 0x26B6F8u;
label_26b6f8:
    // 0x26b6f8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b6f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b6fc: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x26b6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b700: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b700u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b704: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x26b704u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x26b708: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x26b708u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x26b70c: 0x26440030  addiu       $a0, $s2, 0x30
    ctx->pc = 0x26b70cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x26b710: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x26b710u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x26b714: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x26b714u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x26b718: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B718u;
    SET_GPR_U32(ctx, 31, 0x26B720u);
    ctx->pc = 0x26B71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B718u;
    // 0x26b71c: 0xa2400034  sb          $zero, 0x34($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B718u, 0x26B720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B720u;
label_26b720:
    // 0x26b720: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x26B720u;
    SET_GPR_U32(ctx, 31, 0x26B728u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x26B720u, 0x26B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B728u;
label_26b728:
    // 0x26b728: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x26B728u;
    {
        const bool branch_taken_0x26b728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B728u;
        // 0x26b72c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b728) {
            ctx->pc = 0x26B6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b6e4;
        }
    }
    ctx->pc = 0x26B730u;
label_26b730:
    // 0x26b730: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26b730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26b734:
    // 0x26b734: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26B734u;
    SET_GPR_U32(ctx, 31, 0x26B73Cu);
    ctx->pc = 0x26B738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B734u;
    // 0x26b738: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26B734u, 0x26B73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B73Cu;
label_26b73c:
    // 0x26b73c: 0x0  nop
    ctx->pc = 0x26b73cu;
    // NOP
    // 0x26b740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26b740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26b744: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26b744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26b748: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26b748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26b74c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26b74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b750: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26b750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26b754: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26b754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x26b758: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x26b758u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b75c: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x26B75Cu;
    SET_GPR_U32(ctx, 31, 0x26B764u);
    ctx->pc = 0x26B760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B75Cu;
    // 0x26b760: 0x24840068  addiu       $a0, $a0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x26B75Cu, 0x26B764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B764u;
label_26b764:
    // 0x26b764: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b764u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b768: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26b768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26b76c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26b76cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26b770: 0x24a5a500  addiu       $a1, $a1, -0x5B00
    ctx->pc = 0x26b770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944000));
    // 0x26b774: 0xae0f0060  sw          $t7, 0x60($s0)
    ctx->pc = 0x26b774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 15));
    // 0x26b778: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26b778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26b77c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b780: 0xc09a324  jal         func_268C90
    ctx->pc = 0x26B780u;
    SET_GPR_U32(ctx, 31, 0x26B788u);
    ctx->pc = 0x26B784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B780u;
    // 0x26b784: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268C90u, 0x26B780u, 0x26B788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B788u;
label_26b788:
    // 0x26b788: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x26b788u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x26b78c: 0x2611000c  addiu       $s1, $s0, 0xC
    ctx->pc = 0x26b78cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x26b790: 0x25cea5c4  addiu       $t6, $t6, -0x5A3C
    ctx->pc = 0x26b790u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944196));
    // 0x26b794: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26b794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b798: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x26b798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x26b79c: 0x25cd0028  addiu       $t5, $t6, 0x28
    ctx->pc = 0x26b79cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 40));
    // 0x26b7a0: 0x25cc0014  addiu       $t4, $t6, 0x14
    ctx->pc = 0x26b7a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x26b7a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26b7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b7a8: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26b7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A5B8u));
    // 0x26b7ac: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x26b7acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x26b7b0: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x26b7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x26b7b4: 0xc0982d2  jal         func_260B48
    ctx->pc = 0x26B7B4u;
    SET_GPR_U32(ctx, 31, 0x26B7BCu);
    ctx->pc = 0x26B7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B7B4u;
    // 0x26b7b8: 0xae0c0008  sw          $t4, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260B48u, 0x26B7B4u, 0x26B7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B7BCu;
label_26b7bc:
    // 0x26b7bc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26b7bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26b7c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b7c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b7c4: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26b7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26b7c8: 0xc098d50  jal         func_263540
    ctx->pc = 0x26B7C8u;
    SET_GPR_U32(ctx, 31, 0x26B7D0u);
    ctx->pc = 0x26B7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B7C8u;
    // 0x26b7cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x26B7C8u, 0x26B7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B7D0u;
label_26b7d0:
    // 0x26b7d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26b7d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b7d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26b7d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26b7d8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26b7d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26b7dc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26b7dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26b7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x26B7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B7E0u;
        // 0x26b7e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B7E8u;
label_26b7e8:
    // 0x26b7e8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b7ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26b7ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b7f0: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26b7f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26b7f4: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x26b7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x26b7f8: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26B7F8u;
    SET_GPR_U32(ctx, 31, 0x26B800u);
    ctx->pc = 0x26B7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B7F8u;
    // 0x26b7fc: 0xae0f000c  sw          $t7, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26B7F8u, 0x26B800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B800u;
label_26b800:
    // 0x26b800: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b800u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b804: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26b804u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b808: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b808u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b80c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26b80cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26b810: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26b810u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26b814: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26b814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26b818: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26b818u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26b81c: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26b81cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26b820: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B820u;
    SET_GPR_U32(ctx, 31, 0x26B828u);
    ctx->pc = 0x26B824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B820u;
    // 0x26b824: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B820u, 0x26B828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B828u;
label_26b828:
    // 0x26b828: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26b828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26b82c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b830: 0x24a5a500  addiu       $a1, $a1, -0x5B00
    ctx->pc = 0x26b830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944000));
    // 0x26b834: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26B834u;
    SET_GPR_U32(ctx, 31, 0x26B83Cu);
    ctx->pc = 0x26B838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B834u;
    // 0x26b838: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26B834u, 0x26B83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B83Cu;
label_26b83c:
    // 0x26b83c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x26B83Cu;
    {
        const bool branch_taken_0x26b83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B83Cu;
        // 0x26b840: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b83c) {
            ctx->pc = 0x26B884u;
            goto label_26b884;
        }
    }
    ctx->pc = 0x26B844u;
label_26b844:
    // 0x26b844: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b844u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b848: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26b848u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b84c: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b84cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b850: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26b850u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26b854: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26b854u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26b858: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26b858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26b85c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26b85cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26b860: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26b860u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26b864: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B864u;
    SET_GPR_U32(ctx, 31, 0x26B86Cu);
    ctx->pc = 0x26B868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B864u;
    // 0x26b868: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B864u, 0x26B86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B86Cu;
label_26b86c:
    // 0x26b86c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x26B86Cu;
    SET_GPR_U32(ctx, 31, 0x26B874u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x26B86Cu, 0x26B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B874u;
label_26b874:
    // 0x26b874: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x26B874u;
    {
        const bool branch_taken_0x26b874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B874u;
        // 0x26b878: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b874) {
            ctx->pc = 0x26B828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b828;
        }
    }
    ctx->pc = 0x26B87Cu;
label_26b87c:
    // 0x26b87c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26b87cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b880: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26b880u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26b884:
    // 0x26b884: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26b884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26b888: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b888u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b88c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26b88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x26b890: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26b890u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26b894: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x26b894u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26b898: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26B898u;
    SET_GPR_U32(ctx, 31, 0x26B8A0u);
    ctx->pc = 0x26B89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B898u;
    // 0x26b89c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26B898u, 0x26B8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B8A0u;
label_26b8a0:
    // 0x26b8a0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26B8A0u;
    SET_GPR_U32(ctx, 31, 0x26B8A8u);
    ctx->pc = 0x26B8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B8A0u;
    // 0x26b8a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26B8A0u, 0x26B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B8A8u;
label_26b8a8:
    // 0x26b8a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x26b8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26b8ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26b8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26b8b0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x26b8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x26b8b4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x26b8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x26b8b8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26b8b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b8bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26b8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26b8c0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x26b8c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b8c4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26b8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x26b8c8: 0x24b50004  addiu       $s5, $a1, 0x4
    ctx->pc = 0x26b8c8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26b8cc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26b8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26b8d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26b8d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b8d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x26b8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26b8d8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x26b8d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b8dc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26b8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b8e0: 0xc09a324  jal         func_268C90
    ctx->pc = 0x26B8E0u;
    SET_GPR_U32(ctx, 31, 0x26B8E8u);
    ctx->pc = 0x26B8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B8E0u;
    // 0x26b8e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268C90u, 0x26B8E0u, 0x26B8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B8E8u;
label_26b8e8:
    // 0x26b8e8: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x26b8e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26b8ec: 0x2632000c  addiu       $s2, $s1, 0xC
    ctx->pc = 0x26b8ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x26b8f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26b8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b8f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26b8f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b8f8: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x26b8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x26b8fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b900: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26b900u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x26b904: 0x8e0d0020  lw          $t5, 0x20($s0)
    ctx->pc = 0x26b904u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x26b908: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x26b908u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x26b90c: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x26b90cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x26b910: 0x8e0e0024  lw          $t6, 0x24($s0)
    ctx->pc = 0x26b910u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x26b914: 0xc098332  jal         func_260CC8
    ctx->pc = 0x26B914u;
    SET_GPR_U32(ctx, 31, 0x26B91Cu);
    ctx->pc = 0x26B918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B914u;
    // 0x26b918: 0xae2e0008  sw          $t6, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260CC8u, 0x26B914u, 0x26B91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B91Cu;
label_26b91c:
    // 0x26b91c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26b91cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26b920: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26b920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b924: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26b924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26b928: 0xc098d50  jal         func_263540
    ctx->pc = 0x26B928u;
    SET_GPR_U32(ctx, 31, 0x26B930u);
    ctx->pc = 0x26B92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B928u;
    // 0x26b92c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x26B928u, 0x26B930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B930u;
label_26b930:
    // 0x26b930: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26b930u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b934: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26b934u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26b938: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26b938u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26b93c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26b93cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26b940: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x26b940u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26b944: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x26b944u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x26b948: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x26b948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26b94c: 0x3e00008  jr          $ra
    ctx->pc = 0x26B94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B94Cu;
        // 0x26b950: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B954u;
label_26b954:
    // 0x26b954: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b954u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b958: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26b958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b95c: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26b95cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26b960: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x26b960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x26b964: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26B964u;
    SET_GPR_U32(ctx, 31, 0x26B96Cu);
    ctx->pc = 0x26B968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B964u;
    // 0x26b968: 0xae2f000c  sw          $t7, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26B964u, 0x26B96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B96Cu;
label_26b96c:
    // 0x26b96c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b96cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b970: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x26b970u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b974: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b978: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x26b978u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x26b97c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x26b97cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x26b980: 0x26440030  addiu       $a0, $s2, 0x30
    ctx->pc = 0x26b980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x26b984: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x26b984u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x26b988: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x26b988u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x26b98c: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B98Cu;
    SET_GPR_U32(ctx, 31, 0x26B994u);
    ctx->pc = 0x26B990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B98Cu;
    // 0x26b990: 0xa2400034  sb          $zero, 0x34($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B98Cu, 0x26B994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B994u;
label_26b994:
    // 0x26b994: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26b994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b998: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26B998u;
    SET_GPR_U32(ctx, 31, 0x26B9A0u);
    ctx->pc = 0x26B99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B998u;
    // 0x26b99c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26B998u, 0x26B9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B9A0u;
label_26b9a0:
    // 0x26b9a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x26B9A0u;
    {
        const bool branch_taken_0x26b9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26b9a0) {
            ctx->pc = 0x26B9E4u;
            goto label_26b9e4;
        }
    }
    ctx->pc = 0x26B9A8u;
label_26b9a8:
    // 0x26b9a8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b9a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b9ac: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x26b9acu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b9b0: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b9b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b9b4: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x26b9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x26b9b8: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x26b9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x26b9bc: 0x26440030  addiu       $a0, $s2, 0x30
    ctx->pc = 0x26b9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x26b9c0: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x26b9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x26b9c4: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x26b9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x26b9c8: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B9C8u;
    SET_GPR_U32(ctx, 31, 0x26B9D0u);
    ctx->pc = 0x26B9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B9C8u;
    // 0x26b9cc: 0xa2400034  sb          $zero, 0x34($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B9C8u, 0x26B9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B9D0u;
label_26b9d0:
    // 0x26b9d0: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x26B9D0u;
    SET_GPR_U32(ctx, 31, 0x26B9D8u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x26B9D0u, 0x26B9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B9D8u;
label_26b9d8:
    // 0x26b9d8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x26B9D8u;
    {
        const bool branch_taken_0x26b9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B9D8u;
        // 0x26b9dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b9d8) {
            ctx->pc = 0x26B994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b994;
        }
    }
    ctx->pc = 0x26B9E0u;
label_26b9e0:
    // 0x26b9e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26b9e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26b9e4:
    // 0x26b9e4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26B9E4u;
    SET_GPR_U32(ctx, 31, 0x26B9ECu);
    ctx->pc = 0x26B9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B9E4u;
    // 0x26b9e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26B9E4u, 0x26B9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B9ECu;
label_26b9ec:
    // 0x26b9ec: 0x0  nop
    ctx->pc = 0x26b9ecu;
    // NOP
    // 0x26b9f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26b9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26b9f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26b9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26b9f8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26b9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26b9fc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26b9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x26ba00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26ba00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba04: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26ba04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26ba08: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x26ba08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba0c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26ba0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26ba10: 0x24840068  addiu       $a0, $a0, 0x68
    ctx->pc = 0x26ba10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    // 0x26ba14: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x26BA14u;
    SET_GPR_U32(ctx, 31, 0x26BA1Cu);
    ctx->pc = 0x26BA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BA14u;
    // 0x26ba18: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x26BA14u, 0x26BA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BA1Cu;
label_26ba1c:
    // 0x26ba1c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26ba1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26ba20: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26ba20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26ba24: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26ba24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26ba28: 0x24a5a500  addiu       $a1, $a1, -0x5B00
    ctx->pc = 0x26ba28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944000));
    // 0x26ba2c: 0xae0f0060  sw          $t7, 0x60($s0)
    ctx->pc = 0x26ba2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 15));
    // 0x26ba30: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26ba30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26ba34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26ba34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba38: 0xc09a324  jal         func_268C90
    ctx->pc = 0x26BA38u;
    SET_GPR_U32(ctx, 31, 0x26BA40u);
    ctx->pc = 0x26BA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BA38u;
    // 0x26ba3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268C90u, 0x26BA38u, 0x26BA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BA40u;
label_26ba40:
    // 0x26ba40: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x26ba40u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x26ba44: 0x2611000c  addiu       $s1, $s0, 0xC
    ctx->pc = 0x26ba44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x26ba48: 0x25cea5c4  addiu       $t6, $t6, -0x5A3C
    ctx->pc = 0x26ba48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944196));
    // 0x26ba4c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26ba4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba50: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x26ba50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x26ba54: 0x25cd0028  addiu       $t5, $t6, 0x28
    ctx->pc = 0x26ba54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 40));
    // 0x26ba58: 0x25cc0014  addiu       $t4, $t6, 0x14
    ctx->pc = 0x26ba58u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x26ba5c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26ba5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba60: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26ba60u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A5B8u));
    // 0x26ba64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26ba64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba68: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x26ba68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x26ba6c: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x26ba6cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x26ba70: 0xc098332  jal         func_260CC8
    ctx->pc = 0x26BA70u;
    SET_GPR_U32(ctx, 31, 0x26BA78u);
    ctx->pc = 0x26BA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BA70u;
    // 0x26ba74: 0xae0c0008  sw          $t4, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260CC8u, 0x26BA70u, 0x26BA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BA78u;
label_26ba78:
    // 0x26ba78: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26ba78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26ba7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26ba7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ba80: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26ba80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26ba84: 0xc098d50  jal         func_263540
    ctx->pc = 0x26BA84u;
    SET_GPR_U32(ctx, 31, 0x26BA8Cu);
    ctx->pc = 0x26BA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BA84u;
    // 0x26ba88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x26BA84u, 0x26BA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BA8Cu;
label_26ba8c:
    // 0x26ba8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26ba8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26ba90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26ba90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26ba94: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26ba94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ba98: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26ba98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26ba9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26ba9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26baa0: 0x3e00008  jr          $ra
    ctx->pc = 0x26BAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26BAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAA0u;
        // 0x26baa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26BAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26BAA8u;
label_26baa8:
    // 0x26baa8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26baa8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26baac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26baacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bab0: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26bab0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26bab4: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x26bab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x26bab8: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26BAB8u;
    SET_GPR_U32(ctx, 31, 0x26BAC0u);
    ctx->pc = 0x26BABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BAB8u;
    // 0x26babc: 0xae0f000c  sw          $t7, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26BAB8u, 0x26BAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BAC0u;
label_26bac0:
    // 0x26bac0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bac0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bac4: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26bac4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26bac8: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26bac8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26bacc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26baccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26bad0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26bad0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26bad4: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26bad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26bad8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26bad8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26badc: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26badcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26bae0: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26BAE0u;
    SET_GPR_U32(ctx, 31, 0x26BAE8u);
    ctx->pc = 0x26BAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BAE0u;
    // 0x26bae4: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26BAE0u, 0x26BAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BAE8u;
label_26bae8:
    // 0x26bae8: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26bae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26baec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26baecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26baf0: 0x24a5a500  addiu       $a1, $a1, -0x5B00
    ctx->pc = 0x26baf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944000));
    // 0x26baf4: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26BAF4u;
    SET_GPR_U32(ctx, 31, 0x26BAFCu);
    ctx->pc = 0x26BAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BAF4u;
    // 0x26baf8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26BAF4u, 0x26BAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BAFCu;
label_26bafc:
    // 0x26bafc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x26BAFCu;
    {
        const bool branch_taken_0x26bafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAFCu;
        // 0x26bb00: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bafc) {
            ctx->pc = 0x26BB44u;
            goto label_26bb44;
        }
    }
    ctx->pc = 0x26BB04u;
label_26bb04:
    // 0x26bb04: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bb04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bb08: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26bb08u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26bb0c: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26bb0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26bb10: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26bb10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26bb14: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26bb14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26bb18: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26bb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26bb1c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26bb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26bb20: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26bb20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26bb24: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26BB24u;
    SET_GPR_U32(ctx, 31, 0x26BB2Cu);
    ctx->pc = 0x26BB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BB24u;
    // 0x26bb28: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26BB24u, 0x26BB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BB2Cu;
label_26bb2c:
    // 0x26bb2c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x26BB2Cu;
    SET_GPR_U32(ctx, 31, 0x26BB34u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x26BB2Cu, 0x26BB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BB34u;
label_26bb34:
    // 0x26bb34: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x26BB34u;
    {
        const bool branch_taken_0x26bb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BB34u;
        // 0x26bb38: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bb34) {
            ctx->pc = 0x26BAE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26bae8;
        }
    }
    ctx->pc = 0x26BB3Cu;
label_26bb3c:
    // 0x26bb3c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26bb3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb40: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26bb40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26bb44:
    // 0x26bb44: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26bb44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26bb48: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bb48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bb4c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26bb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x26bb50: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26bb50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26bb54: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x26bb54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26bb58: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26BB58u;
    SET_GPR_U32(ctx, 31, 0x26BB60u);
    ctx->pc = 0x26BB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BB58u;
    // 0x26bb5c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26BB58u, 0x26BB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BB60u;
label_26bb60:
    // 0x26bb60: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26BB60u;
    SET_GPR_U32(ctx, 31, 0x26BB68u);
    ctx->pc = 0x26BB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BB60u;
    // 0x26bb64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26BB60u, 0x26BB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BB68u;
label_26bb68:
    // 0x26bb68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26bb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26bb6c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26bb6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26bb70: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26bb70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26bb74: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26bb74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x26bb78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26bb78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26bb7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26bb7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb80: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26bb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26bb84: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x26bb84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bb88: 0x24840058  addiu       $a0, $a0, 0x58
    ctx->pc = 0x26bb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 88));
    // 0x26bb8c: 0x2651000c  addiu       $s1, $s2, 0xC
    ctx->pc = 0x26bb8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x26bb90: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x26bb90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26bb94: 0xae4d0000  sw          $t5, 0x0($s2)
    ctx->pc = 0x26bb94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 13));
    // 0x26bb98: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x26bb98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x26bb9c: 0x8cae0020  lw          $t6, 0x20($a1)
    ctx->pc = 0x26bb9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x26bba0: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x26bba0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x26bba4: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x26bba4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    // 0x26bba8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bba8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bbac: 0x8cad0024  lw          $t5, 0x24($a1)
    ctx->pc = 0x26bbacu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x26bbb0: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26bbb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26bbb4: 0xae4f000c  sw          $t7, 0xC($s2)
    ctx->pc = 0x26bbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 15));
    // 0x26bbb8: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26BBB8u;
    SET_GPR_U32(ctx, 31, 0x26BBC0u);
    ctx->pc = 0x26BBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BBB8u;
    // 0x26bbbc: 0xae4d0008  sw          $t5, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26BBB8u, 0x26BBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BBC0u;
label_26bbc0:
    // 0x26bbc0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bbc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bbc4: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26bbc4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26bbc8: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26bbc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26bbcc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26bbccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26bbd0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26bbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26bbd4: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26bbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26bbd8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26bbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26bbdc: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26bbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26bbe0: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26BBE0u;
    SET_GPR_U32(ctx, 31, 0x26BBE8u);
    ctx->pc = 0x26BBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BBE0u;
    // 0x26bbe4: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26BBE0u, 0x26BBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BBE8u;
label_26bbe8:
    // 0x26bbe8: 0x26650004  addiu       $a1, $s3, 0x4
    ctx->pc = 0x26bbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x26bbec: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26BBECu;
    SET_GPR_U32(ctx, 31, 0x26BBF4u);
    ctx->pc = 0x26BBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BBECu;
    // 0x26bbf0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26BBECu, 0x26BBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BBF4u;
label_26bbf4:
    // 0x26bbf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26bbf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26bbf8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26bbf8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26bbfc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26bbfcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26bc00: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26bc00u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26bc04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26bc04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26bc08: 0x3e00008  jr          $ra
    ctx->pc = 0x26BC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BC08u;
        // 0x26bc0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26BC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26BC10u;
label_26bc10:
    // 0x26bc10: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bc10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bc14: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26bc14u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26bc18: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26bc18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26bc1c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26bc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26bc20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26bc20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bc24: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26bc24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26bc28: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26bc28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26bc2c: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26bc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26bc30: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26bc30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26bc34: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26BC34u;
    SET_GPR_U32(ctx, 31, 0x26BC3Cu);
    ctx->pc = 0x26BC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BC34u;
    // 0x26bc38: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26BC34u, 0x26BC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BC3Cu;
label_26bc3c:
    // 0x26bc3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26bc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bc40: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26BC40u;
    SET_GPR_U32(ctx, 31, 0x26BC48u);
    ctx->pc = 0x26BC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BC40u;
    // 0x26bc44: 0x26650004  addiu       $a1, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26BC40u, 0x26BC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BC48u;
label_26bc48:
    // 0x26bc48: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26BC48u;
    SET_GPR_U32(ctx, 31, 0x26BC50u);
    ctx->pc = 0x26BC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BC48u;
    // 0x26bc4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26BC48u, 0x26BC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BC50u;
}
