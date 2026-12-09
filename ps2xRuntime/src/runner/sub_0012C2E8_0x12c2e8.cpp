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

// Function: sub_0012C2E8
// Address: 0x12c2e8 - 0x12c360
void sub_0012C2E8_0x12c2e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C2E8_0x12c2e8");
#endif

    switch (ctx->pc) {
        case 0x12c30cu: goto label_12c30c;
        default: break;
    }

    ctx->pc = 0x12c2e8u;

    // 0x12c2e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12c2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12c2ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12c2ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12c2f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12c2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12c2f4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12c2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12c2f8: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x12c2f8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x12c2fc: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x12c2fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12c300: 0x25b00020  addiu       $s0, $t5, 0x20
    ctx->pc = 0x12c300u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x12c304: 0xc044828  jal         func_1120A0
    ctx->pc = 0x12C304u;
    SET_GPR_U32(ctx, 31, 0x12C30Cu);
    ctx->pc = 0x12C308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C304u;
    // 0x12c308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x12C304u, 0x12C30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C30Cu;
label_12c30c:
    // 0x12c30c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x12C30Cu;
    {
        const bool branch_taken_0x12c30c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12C310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C30Cu;
        // 0x12c310: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c30c) {
            ctx->pc = 0x12C348u;
            goto label_12c348;
        }
    }
    ctx->pc = 0x12C314u;
    // 0x12c314: 0x920f1084  lbu         $t7, 0x1084($s0)
    ctx->pc = 0x12c314u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4228)));
    // 0x12c318: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x12C318u;
    {
        const bool branch_taken_0x12c318 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C318u;
        // 0x12c31c: 0x240f364c  addiu       $t7, $zero, 0x364C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13900));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c318) {
            ctx->pc = 0x12C348u;
            goto label_12c348;
        }
    }
    ctx->pc = 0x12C320u;
    // 0x12c320: 0x8e0d0618  lw          $t5, 0x618($s0)
    ctx->pc = 0x12c320u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1560)));
    // 0x12c324: 0x11af0008  beq         $t5, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x12C324u;
    {
        const bool branch_taken_0x12c324 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x12C328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C324u;
        // 0x12c328: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c324) {
            ctx->pc = 0x12C348u;
            goto label_12c348;
        }
    }
    ctx->pc = 0x12C32Cu;
    // 0x12c32c: 0x240f3a34  addiu       $t7, $zero, 0x3A34
    ctx->pc = 0x12c32cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14900));
    // 0x12c330: 0x55af0005  bnel        $t5, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x12C330u;
    {
        const bool branch_taken_0x12c330 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x12c330) {
            ctx->pc = 0x12C334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C330u;
            // 0x12c334: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12C348u;
            goto label_12c348;
        }
    }
    ctx->pc = 0x12C338u;
    // 0x12c338: 0x8e0f0068  lw          $t7, 0x68($s0)
    ctx->pc = 0x12c338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x12c33c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C33Cu;
    {
        const bool branch_taken_0x12c33c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C33Cu;
        // 0x12c340: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c33c) {
            ctx->pc = 0x12C34Cu;
            goto label_12c34c;
        }
    }
    ctx->pc = 0x12C344u;
    // 0x12c344: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x12c344u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12c348:
    // 0x12c348: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12c348u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12c34c:
    // 0x12c34c: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x12c34cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c350: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12c350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12c354: 0x3e00008  jr          $ra
    ctx->pc = 0x12C354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C354u;
        // 0x12c358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C35Cu;
    // 0x12c35c: 0x0  nop
    ctx->pc = 0x12c35cu;
    // NOP
    ctx->pc = 0x12c360u;
}
