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

// Function: sub_0014E628
// Address: 0x14e628 - 0x14e698
void sub_0014E628_0x14e628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E628_0x14e628");
#endif

    switch (ctx->pc) {
        case 0x14e628u: goto label_14e628;
        case 0x14e62cu: goto label_14e62c;
        case 0x14e630u: goto label_14e630;
        case 0x14e634u: goto label_14e634;
        case 0x14e638u: goto label_14e638;
        case 0x14e63cu: goto label_14e63c;
        case 0x14e640u: goto label_14e640;
        case 0x14e644u: goto label_14e644;
        case 0x14e648u: goto label_14e648;
        case 0x14e64cu: goto label_14e64c;
        case 0x14e650u: goto label_14e650;
        case 0x14e654u: goto label_14e654;
        case 0x14e658u: goto label_14e658;
        case 0x14e65cu: goto label_14e65c;
        case 0x14e660u: goto label_14e660;
        case 0x14e664u: goto label_14e664;
        case 0x14e668u: goto label_14e668;
        case 0x14e66cu: goto label_14e66c;
        case 0x14e670u: goto label_14e670;
        case 0x14e674u: goto label_14e674;
        case 0x14e678u: goto label_14e678;
        case 0x14e67cu: goto label_14e67c;
        case 0x14e680u: goto label_14e680;
        case 0x14e684u: goto label_14e684;
        case 0x14e688u: goto label_14e688;
        case 0x14e68cu: goto label_14e68c;
        case 0x14e690u: goto label_14e690;
        case 0x14e694u: goto label_14e694;
        default: break;
    }

    ctx->pc = 0x14e628u;

label_14e628:
    // 0x14e628: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14e628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_14e62c:
    // 0x14e62c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14e62cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_14e630:
    // 0x14e630: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14e630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_14e634:
    // 0x14e634: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x14e634u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_14e638:
    // 0x14e638: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14e638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_14e63c:
    // 0x14e63c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14e63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_14e640:
    // 0x14e640: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x14e640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_14e644:
    // 0x14e644: 0x8c900028  lw          $s0, 0x28($a0)
    ctx->pc = 0x14e644u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_14e648:
    // 0x14e648: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x14e648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_14e64c:
    // 0x14e64c: 0x8e0f0058  lw          $t7, 0x58($s0)
    ctx->pc = 0x14e64cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_14e650:
    // 0x14e650: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x14e650u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_14e654:
    // 0x14e654: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14e654u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14e658:
    // 0x14e658: 0x8da20010  lw          $v0, 0x10($t5)
    ctx->pc = 0x14e658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_14e65c:
    // 0x14e65c: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x14e65cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_14e660:
    // 0x14e660: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x14e660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_14e664:
    // 0x14e664: 0x40f809  jalr        $v0
label_14e668:
    if (ctx->pc == 0x14E668u) {
        ctx->pc = 0x14E668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E664u;
        // 0x14e668: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14E66Cu;
        goto label_14e66c;
    }
    ctx->pc = 0x14E664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14E66Cu);
        ctx->pc = 0x14E668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E664u;
        // 0x14e668: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E664u, 0x14E66Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14E66Cu;
label_14e66c:
    // 0x14e66c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14e66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14e670:
    // 0x14e670: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x14e670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_14e674:
    // 0x14e674: 0xc0547de  jal         func_151F78
label_14e678:
    if (ctx->pc == 0x14E678u) {
        ctx->pc = 0x14E678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E674u;
        // 0x14e678: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14E67Cu;
        goto label_14e67c;
    }
    ctx->pc = 0x14E674u;
    SET_GPR_U32(ctx, 31, 0x14E67Cu);
    ctx->pc = 0x14E678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E674u;
    // 0x14e678: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151F78u, 0x14E674u, 0x14E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E67Cu;
label_14e67c:
    // 0x14e67c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14e67cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14e680:
    // 0x14e680: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14e680u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14e684:
    // 0x14e684: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14e684u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_14e688:
    // 0x14e688: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14e688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_14e68c:
    // 0x14e68c: 0x3e00008  jr          $ra
label_14e690:
    if (ctx->pc == 0x14E690u) {
        ctx->pc = 0x14E690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E68Cu;
        // 0x14e690: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14E694u;
        goto label_14e694;
    }
    ctx->pc = 0x14E68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E68Cu;
        // 0x14e690: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E694u;
label_14e694:
    // 0x14e694: 0x0  nop
    ctx->pc = 0x14e694u;
    // NOP
    ctx->pc = 0x14e698u;
}
