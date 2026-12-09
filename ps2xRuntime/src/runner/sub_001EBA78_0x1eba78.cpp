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

// Function: sub_001EBA78
// Address: 0x1eba78 - 0x1ebad0
void sub_001EBA78_0x1eba78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBA78_0x1eba78");
#endif

    switch (ctx->pc) {
        case 0x1eba78u: goto label_1eba78;
        case 0x1eba7cu: goto label_1eba7c;
        case 0x1eba80u: goto label_1eba80;
        case 0x1eba84u: goto label_1eba84;
        case 0x1eba88u: goto label_1eba88;
        case 0x1eba8cu: goto label_1eba8c;
        case 0x1eba90u: goto label_1eba90;
        case 0x1eba94u: goto label_1eba94;
        case 0x1eba98u: goto label_1eba98;
        case 0x1eba9cu: goto label_1eba9c;
        case 0x1ebaa0u: goto label_1ebaa0;
        case 0x1ebaa4u: goto label_1ebaa4;
        case 0x1ebaa8u: goto label_1ebaa8;
        case 0x1ebaacu: goto label_1ebaac;
        case 0x1ebab0u: goto label_1ebab0;
        case 0x1ebab4u: goto label_1ebab4;
        case 0x1ebab8u: goto label_1ebab8;
        case 0x1ebabcu: goto label_1ebabc;
        case 0x1ebac0u: goto label_1ebac0;
        case 0x1ebac4u: goto label_1ebac4;
        case 0x1ebac8u: goto label_1ebac8;
        case 0x1ebaccu: goto label_1ebacc;
        default: break;
    }

    ctx->pc = 0x1eba78u;

label_1eba78:
    // 0x1eba78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eba78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1eba7c:
    // 0x1eba7c: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x1eba7cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1eba80:
    // 0x1eba80: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1eba80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1eba84:
    // 0x1eba84: 0x24adffd0  addiu       $t5, $a1, -0x30
    ctx->pc = 0x1eba84u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
label_1eba88:
    // 0x1eba88: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1eba88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1eba8c:
    // 0x1eba8c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1eba8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eba90:
    // 0x1eba90: 0x24b00020  addiu       $s0, $a1, 0x20
    ctx->pc = 0x1eba90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_1eba94:
    // 0x1eba94: 0x11cf0004  beq         $t6, $t7, . + 4 + (0x4 << 2)
label_1eba98:
    if (ctx->pc == 0x1EBA98u) {
        ctx->pc = 0x1EBA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA94u;
        // 0x1eba98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EBA9Cu;
        goto label_1eba9c;
    }
    ctx->pc = 0x1EBA94u;
    {
        const bool branch_taken_0x1eba94 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EBA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA94u;
        // 0x1eba98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eba94) {
            ctx->pc = 0x1EBAA8u;
            goto label_1ebaa8;
        }
    }
    ctx->pc = 0x1EBA9Cu;
label_1eba9c:
    // 0x1eba9c: 0xc07ae7a  jal         func_1EB9E8
label_1ebaa0:
    if (ctx->pc == 0x1EBAA0u) {
        ctx->pc = 0x1EBAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA9Cu;
        // 0x1ebaa0: 0x8da4000c  lw          $a0, 0xC($t5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EBAA4u;
        goto label_1ebaa4;
    }
    ctx->pc = 0x1EBA9Cu;
    SET_GPR_U32(ctx, 31, 0x1EBAA4u);
    ctx->pc = 0x1EBAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBA9Cu;
    // 0x1ebaa0: 0x8da4000c  lw          $a0, 0xC($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB9E8u, 0x1EBA9Cu, 0x1EBAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBAA4u;
label_1ebaa4:
    // 0x1ebaa4: 0x0  nop
    ctx->pc = 0x1ebaa4u;
    // NOP
label_1ebaa8:
    // 0x1ebaa8: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1ebaa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_1ebaac:
    // 0x1ebaac: 0x51e00003  beql        $t7, $zero, . + 4 + (0x3 << 2)
label_1ebab0:
    if (ctx->pc == 0x1EBAB0u) {
        ctx->pc = 0x1EBAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBAACu;
        // 0x1ebab0: 0x24b00020  addiu       $s0, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EBAB4u;
        goto label_1ebab4;
    }
    ctx->pc = 0x1EBAACu;
    {
        const bool branch_taken_0x1ebaac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebaac) {
            ctx->pc = 0x1EBAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EBAACu;
            // 0x1ebab0: 0x24b00020  addiu       $s0, $a1, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EBABCu;
            goto label_1ebabc;
        }
    }
    ctx->pc = 0x1EBAB4u;
label_1ebab4:
    // 0x1ebab4: 0x1e0f809  jalr        $t7
label_1ebab8:
    if (ctx->pc == 0x1EBAB8u) {
        ctx->pc = 0x1EBABCu;
        goto label_1ebabc;
    }
    ctx->pc = 0x1EBAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1EBABCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBAB4u, 0x1EBABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EBABCu;
label_1ebabc:
    // 0x1ebabc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ebabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ebac0:
    // 0x1ebac0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ebac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ebac4:
    // 0x1ebac4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ebac4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ebac8:
    // 0x1ebac8: 0x807ab94  j           func_1EAE50
label_1ebacc:
    if (ctx->pc == 0x1EBACCu) {
        ctx->pc = 0x1EBACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBAC8u;
        // 0x1ebacc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EBAD0u;
        goto label_fallthrough_0x1ebac8;
    }
    ctx->pc = 0x1EBAC8u;
    ctx->pc = 0x1EBACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBAC8u;
    // 0x1ebacc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAE50u, 0x1EBAC8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_fallthrough_0x1ebac8:
    ctx->pc = 0x1EBAD0u;
}
