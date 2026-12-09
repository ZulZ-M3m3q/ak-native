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

// Function: sub_0013A420
// Address: 0x13a420 - 0x13a488
void sub_0013A420_0x13a420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A420_0x13a420");
#endif

    switch (ctx->pc) {
        case 0x13a430u: goto label_13a430;
        case 0x13a448u: goto label_13a448;
        case 0x13a44cu: goto label_13a44c;
        default: break;
    }

    ctx->pc = 0x13a420u;

    // 0x13a420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13a420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13a424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13a424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13a428: 0xc04e8ce  jal         func_13A338
    ctx->pc = 0x13A428u;
    SET_GPR_U32(ctx, 31, 0x13A430u);
    ctx->pc = 0x13A338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A338u, 0x13A428u, 0x13A430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A430u;
label_13a430:
    // 0x13a430: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x13a430u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13a434: 0x15a00004  bnez        $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x13A434u;
    {
        const bool branch_taken_0x13a434 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A434u;
        // 0x13a438: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a434) {
            ctx->pc = 0x13A448u;
            goto label_13a448;
        }
    }
    ctx->pc = 0x13A43Cu;
    // 0x13a43c: 0x804f0001  lb          $t7, 0x1($v0)
    ctx->pc = 0x13a43cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x13a440: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x13A440u;
    {
        const bool branch_taken_0x13a440 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A440u;
        // 0x13a444: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a440) {
            ctx->pc = 0x13A478u;
            goto label_13a478;
        }
    }
    ctx->pc = 0x13A448u;
label_13a448:
    // 0x13a448: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x13a448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_13a44c:
    // 0x13a44c: 0xd6e00  sll         $t5, $t5, 24
    ctx->pc = 0x13a44cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x13a450: 0xd6e03  sra         $t5, $t5, 24
    ctx->pc = 0x13a450u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 24));
    // 0x13a454: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x13a454u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13a458: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x13a458u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x13a45c: 0x1ed600a  movz        $t4, $t7, $t5
    ctx->pc = 0x13a45cu;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 15));
    // 0x13a460: 0x15c0fff9  bnez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x13A460u;
    {
        const bool branch_taken_0x13a460 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A460u;
        // 0x13a464: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a460) {
            ctx->pc = 0x13A448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13a448;
        }
    }
    ctx->pc = 0x13A468u;
    // 0x13a468: 0x804f0001  lb          $t7, 0x1($v0)
    ctx->pc = 0x13a468u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x13a46c: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13A46Cu;
    {
        const bool branch_taken_0x13a46c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A46Cu;
        // 0x13a470: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a46c) {
            ctx->pc = 0x13A44Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13a44c;
        }
    }
    ctx->pc = 0x13A474u;
    // 0x13a474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13a474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13a478:
    // 0x13a478: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x13a478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a47c: 0x3e00008  jr          $ra
    ctx->pc = 0x13A47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A47Cu;
        // 0x13a480: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A484u;
    // 0x13a484: 0x0  nop
    ctx->pc = 0x13a484u;
    // NOP
    ctx->pc = 0x13a488u;
}
