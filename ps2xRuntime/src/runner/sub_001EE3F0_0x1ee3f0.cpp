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

// Function: sub_001EE3F0
// Address: 0x1ee3f0 - 0x1ee580
void sub_001EE3F0_0x1ee3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE3F0_0x1ee3f0");
#endif

    switch (ctx->pc) {
        case 0x1ee41cu: goto label_1ee41c;
        case 0x1ee460u: goto label_1ee460;
        case 0x1ee474u: goto label_1ee474;
        case 0x1ee478u: goto label_1ee478;
        case 0x1ee490u: goto label_1ee490;
        case 0x1ee4b4u: goto label_1ee4b4;
        case 0x1ee4ccu: goto label_1ee4cc;
        case 0x1ee4ecu: goto label_1ee4ec;
        case 0x1ee4f4u: goto label_1ee4f4;
        case 0x1ee4fcu: goto label_1ee4fc;
        case 0x1ee514u: goto label_1ee514;
        case 0x1ee520u: goto label_1ee520;
        case 0x1ee534u: goto label_1ee534;
        case 0x1ee544u: goto label_1ee544;
        case 0x1ee54cu: goto label_1ee54c;
        case 0x1ee554u: goto label_1ee554;
        case 0x1ee55cu: goto label_1ee55c;
        case 0x1ee574u: goto label_1ee574;
        case 0x1ee57cu: goto label_1ee57c;
        default: break;
    }

    ctx->pc = 0x1ee3f0u;

    // 0x1ee3f0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ee3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ee3f4: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ee3f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ee3f8: 0x25ef1398  addiu       $t7, $t7, 0x1398
    ctx->pc = 0x1ee3f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5016));
    // 0x1ee3fc: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x1ee3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x1ee400: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1ee400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1ee404: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x1ee404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x1ee408: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x1ee408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x1ee40c: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x1ee40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
    // 0x1ee410: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1ee410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1ee414: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1EE414u;
    SET_GPR_U32(ctx, 31, 0x1EE41Cu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1EE414u, 0x1EE41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE41Cu;
label_1ee41c:
    // 0x1ee41c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1ee41cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1ee420: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1ee420u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1ee424: 0xade298f4  sw          $v0, -0x670C($t7)
    ctx->pc = 0x1ee424u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4598F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4598F4u, _value); } while (0);
    // 0x1ee428: 0x8dcf1380  lw          $t7, 0x1380($t6)
    ctx->pc = 0x1ee428u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x341380u));
    // 0x1ee42c: 0x15e00031  bnez        $t7, . + 4 + (0x31 << 2)
    ctx->pc = 0x1EE42Cu;
    {
        const bool branch_taken_0x1ee42c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE42Cu;
        // 0x1ee430: 0x25cd1380  addiu       $t5, $t6, 0x1380 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 4992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee42c) {
            ctx->pc = 0x1EE4F4u;
            goto label_1ee4f4;
        }
    }
    ctx->pc = 0x1EE434u;
    // 0x1ee434: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ee434u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ee438: 0x1a0982d  daddu       $s3, $t5, $zero
    ctx->pc = 0x1ee438u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee43c: 0x25f013f0  addiu       $s0, $t7, 0x13F0
    ctx->pc = 0x1ee43cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 5104));
    // 0x1ee440: 0x1200002a  beqz        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1EE440u;
    {
        const bool branch_taken_0x1ee440 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE440u;
        // 0x1ee444: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee440) {
            ctx->pc = 0x1EE4ECu;
            goto label_1ee4ec;
        }
    }
    ctx->pc = 0x1EE448u;
    // 0x1ee448: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x1ee448u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee44c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1ee44cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1ee450: 0x24a53a60  addiu       $a1, $a1, 0x3A60
    ctx->pc = 0x1ee450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14944));
    // 0x1ee454: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1ee454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ee458: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1EE458u;
    SET_GPR_U32(ctx, 31, 0x1EE460u);
    ctx->pc = 0x1EE45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE458u;
    // 0x1ee45c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1EE458u, 0x1EE460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE460u;
label_1ee460:
    // 0x1ee460: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ee460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee464: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1ee464u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee468: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ee468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee46c: 0xc07bfde  jal         func_1EFF78
    ctx->pc = 0x1EE46Cu;
    SET_GPR_U32(ctx, 31, 0x1EE474u);
    ctx->pc = 0x1EE470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE46Cu;
    // 0x1ee470: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFF78u, 0x1EE46Cu, 0x1EE474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE474u;
label_1ee474:
    // 0x1ee474: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ee474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ee478:
    // 0x1ee478: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EE478u;
    {
        const bool branch_taken_0x1ee478 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE478u;
        // 0x1ee47c: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee478) {
            ctx->pc = 0x1EE490u;
            goto label_1ee490;
        }
    }
    ctx->pc = 0x1EE480u;
    // 0x1ee480: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1ee480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee484: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1ee484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ee488: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EE488u;
    SET_GPR_U32(ctx, 31, 0x1EE490u);
    ctx->pc = 0x1EE48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE488u;
    // 0x1ee48c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EE488u, 0x1EE490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE490u;
label_1ee490:
    // 0x1ee490: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ee490u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ee494: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x1ee494u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
    // 0x1ee498: 0x8de51380  lw          $a1, 0x1380($t7)
    ctx->pc = 0x1ee498u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x341380u));
    // 0x1ee49c: 0x26041410  addiu       $a0, $s0, 0x1410
    ctx->pc = 0x1ee49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5136));
    // 0x1ee4a0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ee4a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ee4a4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE4A4u;
    {
        const bool branch_taken_0x1ee4a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE4A4u;
        // 0x1ee4a8: 0xade51384  sw          $a1, 0x1384($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4996), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee4a4) {
            ctx->pc = 0x1EE4B4u;
            goto label_1ee4b4;
        }
    }
    ctx->pc = 0x1EE4ACu;
    // 0x1ee4ac: 0xc07b69a  jal         func_1EDA68
    ctx->pc = 0x1EE4ACu;
    SET_GPR_U32(ctx, 31, 0x1EE4B4u);
    ctx->pc = 0x1EDA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA68u, 0x1EE4ACu, 0x1EE4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE4B4u;
label_1ee4b4:
    // 0x1ee4b4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1ee4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1ee4b8: 0x8dee98f4  lw          $t6, -0x670C($t7)
    ctx->pc = 0x1ee4b8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x4598F4u));
    // 0x1ee4bc: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE4BCu;
    {
        const bool branch_taken_0x1ee4bc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE4BCu;
        // 0x1ee4c0: 0x26021410  addiu       $v0, $s0, 0x1410 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee4bc) {
            ctx->pc = 0x1EE4D0u;
            goto label_1ee4d0;
        }
    }
    ctx->pc = 0x1EE4C4u;
    // 0x1ee4c4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1EE4C4u;
    SET_GPR_U32(ctx, 31, 0x1EE4CCu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1EE4C4u, 0x1EE4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE4CCu;
label_1ee4cc:
    // 0x1ee4cc: 0x26021410  addiu       $v0, $s0, 0x1410
    ctx->pc = 0x1ee4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5136));
label_1ee4d0:
    // 0x1ee4d0: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x1ee4d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ee4d4: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x1ee4d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ee4d8: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x1ee4d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ee4dc: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x1ee4dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1ee4e0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1ee4e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ee4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE4E4u;
        // 0x1ee4e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE4ECu;
label_1ee4ec:
    // 0x1ee4ec: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1EE4ECu;
    {
        const bool branch_taken_0x1ee4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE4ECu;
        // 0x1ee4f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee4ec) {
            ctx->pc = 0x1EE478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee478;
        }
    }
    ctx->pc = 0x1EE4F4u;
label_1ee4f4:
    // 0x1ee4f4: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1EE4F4u;
    {
        const bool branch_taken_0x1ee4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE4F4u;
        // 0x1ee4f8: 0x3c100034  lui         $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee4f4) {
            ctx->pc = 0x1EE4B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee4b4;
        }
    }
    ctx->pc = 0x1EE4FCu;
label_1ee4fc:
    // 0x1ee4fc: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EE4FCu;
    {
        const bool branch_taken_0x1ee4fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE4FCu;
        // 0x1ee500: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee4fc) {
            ctx->pc = 0x1EE514u;
            goto label_1ee514;
        }
    }
    ctx->pc = 0x1EE504u;
    // 0x1ee504: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1ee504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee508: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1ee508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ee50c: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EE50Cu;
    SET_GPR_U32(ctx, 31, 0x1EE514u);
    ctx->pc = 0x1EE510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE50Cu;
    // 0x1ee510: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EE50Cu, 0x1EE514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE514u;
label_1ee514:
    // 0x1ee514: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ee514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee518: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x1EE518u;
    SET_GPR_U32(ctx, 31, 0x1EE520u);
    ctx->pc = 0x1EE51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE518u;
    // 0x1ee51c: 0x3c100034  lui         $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x1EE518u, 0x1EE520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE520u;
label_1ee520:
    // 0x1ee520: 0x8e041380  lw          $a0, 0x1380($s0)
    ctx->pc = 0x1ee520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4992)));
    // 0x1ee524: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE524u;
    {
        const bool branch_taken_0x1ee524 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE524u;
        // 0x1ee528: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee524) {
            ctx->pc = 0x1EE538u;
            goto label_1ee538;
        }
    }
    ctx->pc = 0x1EE52Cu;
    // 0x1ee52c: 0xc07bc8e  jal         func_1EF238
    ctx->pc = 0x1EE52Cu;
    SET_GPR_U32(ctx, 31, 0x1EE534u);
    ctx->pc = 0x1EF238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF238u, 0x1EE52Cu, 0x1EE534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE534u;
label_1ee534:
    // 0x1ee534: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ee534u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1ee538:
    // 0x1ee538: 0xae001380  sw          $zero, 0x1380($s0)
    ctx->pc = 0x1ee538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4992), GPR_U32(ctx, 0));
    // 0x1ee53c: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x1EE53Cu;
    SET_GPR_U32(ctx, 31, 0x1EE544u);
    ctx->pc = 0x1EE540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE53Cu;
    // 0x1ee540: 0xade01384  sw          $zero, 0x1384($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 4996), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x1EE53Cu, 0x1EE544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE544u;
label_1ee544:
    // 0x1ee544: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EE544u;
    SET_GPR_U32(ctx, 31, 0x1EE54Cu);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EE544u, 0x1EE54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE54Cu;
label_1ee54c:
    // 0x1ee54c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1EE54Cu;
    {
        const bool branch_taken_0x1ee54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE54Cu;
        // 0x1ee550: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee54c) {
            ctx->pc = 0x1EE514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee514;
        }
    }
    ctx->pc = 0x1EE554u;
label_1ee554:
    // 0x1ee554: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x1EE554u;
    SET_GPR_U32(ctx, 31, 0x1EE55Cu);
    ctx->pc = 0x1EE558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE554u;
    // 0x1ee558: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x1EE554u, 0x1EE55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE55Cu;
label_1ee55c:
    // 0x1ee55c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1ee55cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1ee560: 0x8dee98f4  lw          $t6, -0x670C($t7)
    ctx->pc = 0x1ee560u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x4598F4u));
    // 0x1ee564: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE564u;
    {
        const bool branch_taken_0x1ee564 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee564) {
            ctx->pc = 0x1EE574u;
            goto label_1ee574;
        }
    }
    ctx->pc = 0x1EE56Cu;
    // 0x1ee56c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1EE56Cu;
    SET_GPR_U32(ctx, 31, 0x1EE574u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1EE56Cu, 0x1EE574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE574u;
label_1ee574:
    // 0x1ee574: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EE574u;
    SET_GPR_U32(ctx, 31, 0x1EE57Cu);
    ctx->pc = 0x1EE578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE574u;
    // 0x1ee578: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EE574u, 0x1EE57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE57Cu;
label_1ee57c:
    // 0x1ee57c: 0x0  nop
    ctx->pc = 0x1ee57cu;
    // NOP
    ctx->pc = 0x1ee580u;
}
