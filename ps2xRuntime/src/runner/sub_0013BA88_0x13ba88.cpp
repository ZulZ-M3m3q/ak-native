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

// Function: sub_0013BA88
// Address: 0x13ba88 - 0x13baf8
void sub_0013BA88_0x13ba88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BA88_0x13ba88");
#endif

    switch (ctx->pc) {
        case 0x13ba88u: goto label_13ba88;
        case 0x13ba8cu: goto label_13ba8c;
        case 0x13ba90u: goto label_13ba90;
        case 0x13ba94u: goto label_13ba94;
        case 0x13ba98u: goto label_13ba98;
        case 0x13ba9cu: goto label_13ba9c;
        case 0x13baa0u: goto label_13baa0;
        case 0x13baa4u: goto label_13baa4;
        case 0x13baa8u: goto label_13baa8;
        case 0x13baacu: goto label_13baac;
        case 0x13bab0u: goto label_13bab0;
        case 0x13bab4u: goto label_13bab4;
        case 0x13bab8u: goto label_13bab8;
        case 0x13babcu: goto label_13babc;
        case 0x13bac0u: goto label_13bac0;
        case 0x13bac4u: goto label_13bac4;
        case 0x13bac8u: goto label_13bac8;
        case 0x13baccu: goto label_13bacc;
        case 0x13bad0u: goto label_13bad0;
        case 0x13bad4u: goto label_13bad4;
        case 0x13bad8u: goto label_13bad8;
        case 0x13badcu: goto label_13badc;
        case 0x13bae0u: goto label_13bae0;
        case 0x13bae4u: goto label_13bae4;
        case 0x13bae8u: goto label_13bae8;
        case 0x13baecu: goto label_13baec;
        case 0x13baf0u: goto label_13baf0;
        case 0x13baf4u: goto label_13baf4;
        default: break;
    }

    ctx->pc = 0x13ba88u;

label_13ba88:
    // 0x13ba88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13ba88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_13ba8c:
    // 0x13ba8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13ba8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13ba90:
    // 0x13ba90: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13ba90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_13ba94:
    // 0x13ba94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13ba94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_13ba98:
    // 0x13ba98: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13ba98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13ba9c:
    // 0x13ba9c: 0xc04ee8c  jal         func_13BA30
label_13baa0:
    if (ctx->pc == 0x13BAA0u) {
        ctx->pc = 0x13BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BA9Cu;
        // 0x13baa0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BAA4u;
        goto label_13baa4;
    }
    ctx->pc = 0x13BA9Cu;
    SET_GPR_U32(ctx, 31, 0x13BAA4u);
    ctx->pc = 0x13BAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BA9Cu;
    // 0x13baa0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BA30u, 0x13BA9Cu, 0x13BAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BAA4u;
label_13baa4:
    // 0x13baa4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_13baa8:
    if (ctx->pc == 0x13BAA8u) {
        ctx->pc = 0x13BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BAA4u;
        // 0x13baa8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BAACu;
        goto label_13baac;
    }
    ctx->pc = 0x13BAA4u;
    {
        const bool branch_taken_0x13baa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BAA4u;
        // 0x13baa8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13baa4) {
            ctx->pc = 0x13BAE0u;
            goto label_13bae0;
        }
    }
    ctx->pc = 0x13BAACu;
label_13baac:
    // 0x13baac: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
label_13bab0:
    if (ctx->pc == 0x13BAB0u) {
        ctx->pc = 0x13BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BAACu;
        // 0x13bab0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BAB4u;
        goto label_13bab4;
    }
    ctx->pc = 0x13BAACu;
    {
        const bool branch_taken_0x13baac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x13BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BAACu;
        // 0x13bab0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13baac) {
            ctx->pc = 0x13BAE4u;
            goto label_13bae4;
        }
    }
    ctx->pc = 0x13BAB4u;
label_13bab4:
    // 0x13bab4: 0xc04e254  jal         func_138950
label_13bab8:
    if (ctx->pc == 0x13BAB8u) {
        ctx->pc = 0x13BAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BAB4u;
        // 0x13bab8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BABCu;
        goto label_13babc;
    }
    ctx->pc = 0x13BAB4u;
    SET_GPR_U32(ctx, 31, 0x13BABCu);
    ctx->pc = 0x13BAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BAB4u;
    // 0x13bab8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13BAB4u, 0x13BABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BABCu;
label_13babc:
    // 0x13babc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13babcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13bac0:
    // 0x13bac0: 0xc04e37c  jal         func_138DF0
label_13bac4:
    if (ctx->pc == 0x13BAC4u) {
        ctx->pc = 0x13BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BAC0u;
        // 0x13bac4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BAC8u;
        goto label_13bac8;
    }
    ctx->pc = 0x13BAC0u;
    SET_GPR_U32(ctx, 31, 0x13BAC8u);
    ctx->pc = 0x13BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BAC0u;
    // 0x13bac4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x13BAC0u, 0x13BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BAC8u;
label_13bac8:
    // 0x13bac8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13bac8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13bacc:
    // 0x13bacc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13baccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13bad0:
    // 0x13bad0: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13bad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13bad4:
    // 0x13bad4: 0x40f809  jalr        $v0
label_13bad8:
    if (ctx->pc == 0x13BAD8u) {
        ctx->pc = 0x13BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BAD4u;
        // 0x13bad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BADCu;
        goto label_13badc;
    }
    ctx->pc = 0x13BAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13BADCu);
        ctx->pc = 0x13BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BAD4u;
        // 0x13bad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BAD4u, 0x13BADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13BADCu;
label_13badc:
    // 0x13badc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x13badcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13bae0:
    // 0x13bae0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13bae0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13bae4:
    // 0x13bae4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x13bae4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_13bae8:
    // 0x13bae8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13bae8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13baec:
    // 0x13baec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13baecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13baf0:
    // 0x13baf0: 0x3e00008  jr          $ra
label_13baf4:
    if (ctx->pc == 0x13BAF4u) {
        ctx->pc = 0x13BAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BAF0u;
        // 0x13baf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BAF8u;
        goto label_fallthrough_0x13baf0;
    }
    ctx->pc = 0x13BAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BAF0u;
        // 0x13baf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BAF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x13baf0:
    ctx->pc = 0x13BAF8u;
}
