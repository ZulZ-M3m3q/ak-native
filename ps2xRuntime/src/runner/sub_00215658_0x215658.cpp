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

// Function: sub_00215658
// Address: 0x215658 - 0x2156b8
void sub_00215658_0x215658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215658_0x215658");
#endif

    switch (ctx->pc) {
        case 0x215658u: goto label_215658;
        case 0x21565cu: goto label_21565c;
        case 0x215660u: goto label_215660;
        case 0x215664u: goto label_215664;
        case 0x215668u: goto label_215668;
        case 0x21566cu: goto label_21566c;
        case 0x215670u: goto label_215670;
        case 0x215674u: goto label_215674;
        case 0x215678u: goto label_215678;
        case 0x21567cu: goto label_21567c;
        case 0x215680u: goto label_215680;
        case 0x215684u: goto label_215684;
        case 0x215688u: goto label_215688;
        case 0x21568cu: goto label_21568c;
        case 0x215690u: goto label_215690;
        case 0x215694u: goto label_215694;
        case 0x215698u: goto label_215698;
        case 0x21569cu: goto label_21569c;
        case 0x2156a0u: goto label_2156a0;
        case 0x2156a4u: goto label_2156a4;
        case 0x2156a8u: goto label_2156a8;
        case 0x2156acu: goto label_2156ac;
        case 0x2156b0u: goto label_2156b0;
        case 0x2156b4u: goto label_2156b4;
        default: break;
    }

    ctx->pc = 0x215658u;

label_215658:
    // 0x215658: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_21565c:
    // 0x21565c: 0x308400fe  andi        $a0, $a0, 0xFE
    ctx->pc = 0x21565cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)254);
label_215660:
    // 0x215660: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x215660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_215664:
    // 0x215664: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x215664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_215668:
    // 0x215668: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_21566c:
    // 0x21566c: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x21566cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_215670:
    // 0x215670: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x215670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_215674:
    // 0x215674: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x215674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_215678:
    // 0x215678: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x215678u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_21567c:
    // 0x21567c: 0x40f809  jalr        $v0
label_215680:
    if (ctx->pc == 0x215680u) {
        ctx->pc = 0x215680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21567Cu;
        // 0x215680: 0x34640001  ori         $a0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x215684u;
        goto label_215684;
    }
    ctx->pc = 0x21567Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x215684u);
        ctx->pc = 0x215680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21567Cu;
        // 0x215680: 0x34640001  ori         $a0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21567Cu, 0x215684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x215684u;
label_215684:
    // 0x215684: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_215688:
    if (ctx->pc == 0x215688u) {
        ctx->pc = 0x215688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215684u;
        // 0x215688: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21568Cu;
        goto label_21568c;
    }
    ctx->pc = 0x215684u;
    {
        const bool branch_taken_0x215684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x215688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215684u;
        // 0x215688: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215684) {
            ctx->pc = 0x2156A8u;
            goto label_2156a8;
        }
    }
    ctx->pc = 0x21568Cu;
label_21568c:
    // 0x21568c: 0x3c030046  lui         $v1, 0x46
    ctx->pc = 0x21568cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
label_215690:
    // 0x215690: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x215690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_215694:
    // 0x215694: 0x8c640280  lw          $a0, 0x280($v1)
    ctx->pc = 0x215694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 640)));
label_215698:
    // 0x215698: 0xac700280  sw          $s0, 0x280($v1)
    ctx->pc = 0x215698u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 640), GPR_U32(ctx, 16));
label_21569c:
    // 0x21569c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x21569cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2156a0:
    // 0x2156a0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2156a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_2156a4:
    // 0x2156a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2156a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2156a8:
    // 0x2156a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2156a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2156ac:
    // 0x2156ac: 0x3e00008  jr          $ra
label_2156b0:
    if (ctx->pc == 0x2156B0u) {
        ctx->pc = 0x2156B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2156ACu;
        // 0x2156b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2156B4u;
        goto label_2156b4;
    }
    ctx->pc = 0x2156ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2156B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2156ACu;
        // 0x2156b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2156ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2156B4u;
label_2156b4:
    // 0x2156b4: 0x0  nop
    ctx->pc = 0x2156b4u;
    // NOP
    ctx->pc = 0x2156b8u;
}
