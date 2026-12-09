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

// Function: sub_0016F688
// Address: 0x16f688 - 0x16f710
void sub_0016F688_0x16f688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F688_0x16f688");
#endif

    switch (ctx->pc) {
        case 0x16f688u: goto label_16f688;
        case 0x16f68cu: goto label_16f68c;
        case 0x16f690u: goto label_16f690;
        case 0x16f694u: goto label_16f694;
        case 0x16f698u: goto label_16f698;
        case 0x16f69cu: goto label_16f69c;
        case 0x16f6a0u: goto label_16f6a0;
        case 0x16f6a4u: goto label_16f6a4;
        case 0x16f6a8u: goto label_16f6a8;
        case 0x16f6acu: goto label_16f6ac;
        case 0x16f6b0u: goto label_16f6b0;
        case 0x16f6b4u: goto label_16f6b4;
        case 0x16f6b8u: goto label_16f6b8;
        case 0x16f6bcu: goto label_16f6bc;
        case 0x16f6c0u: goto label_16f6c0;
        case 0x16f6c4u: goto label_16f6c4;
        case 0x16f6c8u: goto label_16f6c8;
        case 0x16f6ccu: goto label_16f6cc;
        case 0x16f6d0u: goto label_16f6d0;
        case 0x16f6d4u: goto label_16f6d4;
        case 0x16f6d8u: goto label_16f6d8;
        case 0x16f6dcu: goto label_16f6dc;
        case 0x16f6e0u: goto label_16f6e0;
        case 0x16f6e4u: goto label_16f6e4;
        case 0x16f6e8u: goto label_16f6e8;
        case 0x16f6ecu: goto label_16f6ec;
        case 0x16f6f0u: goto label_16f6f0;
        case 0x16f6f4u: goto label_16f6f4;
        case 0x16f6f8u: goto label_16f6f8;
        case 0x16f6fcu: goto label_16f6fc;
        case 0x16f700u: goto label_16f700;
        case 0x16f704u: goto label_16f704;
        case 0x16f708u: goto label_16f708;
        case 0x16f70cu: goto label_16f70c;
        default: break;
    }

    ctx->pc = 0x16f688u;

label_16f688:
    // 0x16f688: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16f688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16f68c:
    // 0x16f68c: 0x30cd1000  andi        $t5, $a2, 0x1000
    ctx->pc = 0x16f68cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4096);
label_16f690:
    // 0x16f690: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16f690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16f694:
    // 0x16f694: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16f694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16f698:
    // 0x16f698: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16f698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16f69c:
    // 0x16f69c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x16f69cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16f6a0:
    // 0x16f6a0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x16f6a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_16f6a4:
    // 0x16f6a4: 0x1c67824  and         $t7, $t6, $a2
    ctx->pc = 0x16f6a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 6));
label_16f6a8:
    // 0x16f6a8: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_16f6ac:
    if (ctx->pc == 0x16F6ACu) {
        ctx->pc = 0x16F6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F6A8u;
        // 0x16f6ac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F6B0u;
        goto label_16f6b0;
    }
    ctx->pc = 0x16F6A8u;
    {
        const bool branch_taken_0x16f6a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F6A8u;
        // 0x16f6ac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f6a8) {
            ctx->pc = 0x16F6FCu;
            goto label_16f6fc;
        }
    }
    ctx->pc = 0x16F6B0u;
label_16f6b0:
    // 0x16f6b0: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
label_16f6b4:
    if (ctx->pc == 0x16F6B4u) {
        ctx->pc = 0x16F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F6B0u;
        // 0x16f6b4: 0x31ce00ff  andi        $t6, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F6B8u;
        goto label_16f6b8;
    }
    ctx->pc = 0x16F6B0u;
    {
        const bool branch_taken_0x16f6b0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F6B0u;
        // 0x16f6b4: 0x31ce00ff  andi        $t6, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f6b0) {
            ctx->pc = 0x16F6C4u;
            goto label_16f6c4;
        }
    }
    ctx->pc = 0x16F6B8u;
label_16f6b8:
    // 0x16f6b8: 0x30cf00ff  andi        $t7, $a2, 0xFF
    ctx->pc = 0x16f6b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_16f6bc:
    // 0x16f6bc: 0x55cf0010  bnel        $t6, $t7, . + 4 + (0x10 << 2)
label_16f6c0:
    if (ctx->pc == 0x16F6C0u) {
        ctx->pc = 0x16F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F6BCu;
        // 0x16f6c0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F6C4u;
        goto label_16f6c4;
    }
    ctx->pc = 0x16F6BCu;
    {
        const bool branch_taken_0x16f6bc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x16f6bc) {
            ctx->pc = 0x16F6C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F6BCu;
            // 0x16f6c0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F700u;
            goto label_16f700;
        }
    }
    ctx->pc = 0x16F6C4u;
label_16f6c4:
    // 0x16f6c4: 0x8e2f0020  lw          $t7, 0x20($s1)
    ctx->pc = 0x16f6c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_16f6c8:
    // 0x16f6c8: 0x8de40010  lw          $a0, 0x10($t7)
    ctx->pc = 0x16f6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_16f6cc:
    // 0x16f6cc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16f6ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16f6d0:
    // 0x16f6d0: 0x8dc20024  lw          $v0, 0x24($t6)
    ctx->pc = 0x16f6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_16f6d4:
    // 0x16f6d4: 0x40f809  jalr        $v0
label_16f6d8:
    if (ctx->pc == 0x16F6D8u) {
        ctx->pc = 0x16F6DCu;
        goto label_16f6dc;
    }
    ctx->pc = 0x16F6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16F6DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F6D4u, 0x16F6DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16F6DCu;
label_16f6dc:
    // 0x16f6dc: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x16f6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_16f6e0:
    // 0x16f6e0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x16f6e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16f6e4:
    // 0x16f6e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f6e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f6e8:
    // 0x16f6e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16f6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16f6ec:
    // 0x16f6ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f6ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16f6f0:
    // 0x16f6f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16f6f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16f6f4:
    // 0x16f6f4: 0x805c190  j           func_170640
label_16f6f8:
    if (ctx->pc == 0x16F6F8u) {
        ctx->pc = 0x16F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F6F4u;
        // 0x16f6f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F6FCu;
        goto label_16f6fc;
    }
    ctx->pc = 0x16F6F4u;
    ctx->pc = 0x16F6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F6F4u;
    // 0x16f6f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170640u, 0x16F6F4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16F6FCu;
label_16f6fc:
    // 0x16f6fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f6fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16f700:
    // 0x16f700: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f700u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f704:
    // 0x16f704: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16f704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16f708:
    // 0x16f708: 0x3e00008  jr          $ra
label_16f70c:
    if (ctx->pc == 0x16F70Cu) {
        ctx->pc = 0x16F70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F708u;
        // 0x16f70c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F710u;
        goto label_fallthrough_0x16f708;
    }
    ctx->pc = 0x16F708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F708u;
        // 0x16f70c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16f708:
    ctx->pc = 0x16F710u;
}
