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

// Function: sub_0024E630
// Address: 0x24e630 - 0x24e680
void sub_0024E630_0x24e630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E630_0x24e630");
#endif

    switch (ctx->pc) {
        case 0x24e664u: goto label_24e664;
        default: break;
    }

    ctx->pc = 0x24e630u;

    // 0x24e630: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24e630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24e634: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e638: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24e638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24e63c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24e63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24e640: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24e640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e644: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x24e644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24e648: 0x8c4ffff4  lw          $t7, -0xC($v0)
    ctx->pc = 0x24e648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967284)));
    // 0x24e64c: 0xaf782b  sltu        $t7, $a1, $t7
    ctx->pc = 0x24e64cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24e650: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x24E650u;
    {
        const bool branch_taken_0x24e650 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24E654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E650u;
        // 0x24e654: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e650) {
            ctx->pc = 0x24E668u;
            goto label_24e668;
        }
    }
    ctx->pc = 0x24E658u;
    // 0x24e658: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24e658u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24e65c: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x24E65Cu;
    SET_GPR_U32(ctx, 31, 0x24E664u);
    ctx->pc = 0x24E660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E65Cu;
    // 0x24e660: 0x248437a0  addiu       $a0, $a0, 0x37A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x24E65Cu, 0x24E664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E664u;
label_24e664:
    // 0x24e664: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x24e664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_24e668:
    // 0x24e668: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x24e668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x24e66c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24e66cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e670: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e670u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e674: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24e674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e678: 0x3e00008  jr          $ra
    ctx->pc = 0x24E678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E678u;
        // 0x24e67c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E680u;
}
