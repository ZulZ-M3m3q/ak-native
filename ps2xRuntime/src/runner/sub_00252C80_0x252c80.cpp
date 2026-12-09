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

// Function: sub_00252C80
// Address: 0x252c80 - 0x252d40
void sub_00252C80_0x252c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252C80_0x252c80");
#endif

    switch (ctx->pc) {
        case 0x252ca8u: goto label_252ca8;
        case 0x252cb0u: goto label_252cb0;
        case 0x252cc8u: goto label_252cc8;
        case 0x252cd4u: goto label_252cd4;
        case 0x252cdcu: goto label_252cdc;
        case 0x252cf4u: goto label_252cf4;
        case 0x252d10u: goto label_252d10;
        case 0x252d24u: goto label_252d24;
        default: break;
    }

    ctx->pc = 0x252c80u;

    // 0x252c80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x252c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x252c84: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x252c84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x252c88: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x252c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x252c8c: 0x25ef9e08  addiu       $t7, $t7, -0x61F8
    ctx->pc = 0x252c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942216));
    // 0x252c90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x252c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x252c94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252c98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x252c9c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x252c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x252ca0: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x252CA0u;
    SET_GPR_U32(ctx, 31, 0x252CA8u);
    ctx->pc = 0x252CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252CA0u;
    // 0x252ca4: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x252CA0u, 0x252CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252CA8u;
label_252ca8:
    // 0x252ca8: 0xc09493c  jal         func_2524F0
    ctx->pc = 0x252CA8u;
    SET_GPR_U32(ctx, 31, 0x252CB0u);
    ctx->pc = 0x252CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252CA8u;
    // 0x252cac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2524F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2524F0u, 0x252CA8u, 0x252CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252CB0u;
label_252cb0:
    // 0x252cb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x252cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252cb4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x252cb4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252cb8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x252cb8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x252cbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x252cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252cc0: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x252CC0u;
    ctx->pc = 0x252CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252CC0u;
    // 0x252cc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x252CC8u;
label_252cc8:
    // 0x252cc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x252cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252ccc: 0xc09493c  jal         func_2524F0
    ctx->pc = 0x252CCCu;
    SET_GPR_U32(ctx, 31, 0x252CD4u);
    ctx->pc = 0x252CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252CCCu;
    // 0x252cd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2524F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2524F0u, 0x252CCCu, 0x252CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252CD4u;
label_252cd4:
    // 0x252cd4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x252CD4u;
    SET_GPR_U32(ctx, 31, 0x252CDCu);
    ctx->pc = 0x252CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252CD4u;
    // 0x252cd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x252CD4u, 0x252CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252CDCu;
label_252cdc:
    // 0x252cdc: 0x0  nop
    ctx->pc = 0x252cdcu;
    // NOP
    // 0x252ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x252ce4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x252ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x252ce8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x252ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x252cec: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x252CECu;
    SET_GPR_U32(ctx, 31, 0x252CF4u);
    ctx->pc = 0x252CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252CECu;
    // 0x252cf0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x252CECu, 0x252CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252CF4u;
label_252cf4:
    // 0x252cf4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x252cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x252cf8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x252cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x252cfc: 0x25ef9df0  addiu       $t7, $t7, -0x6210
    ctx->pc = 0x252cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942192));
    // 0x252d00: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x252d00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x252d04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x252d04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252d08: 0x3e00008  jr          $ra
    ctx->pc = 0x252D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252D08u;
        // 0x252d0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252D10u;
label_252d10:
    // 0x252d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x252d14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x252d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x252d18: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x252d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x252d1c: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x252D1Cu;
    SET_GPR_U32(ctx, 31, 0x252D24u);
    ctx->pc = 0x252D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252D1Cu;
    // 0x252d20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x252D1Cu, 0x252D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252D24u;
label_252d24:
    // 0x252d24: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x252d24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x252d28: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x252d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x252d2c: 0x25ef9df0  addiu       $t7, $t7, -0x6210
    ctx->pc = 0x252d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942192));
    // 0x252d30: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x252d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x252d34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x252d34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252d38: 0x3e00008  jr          $ra
    ctx->pc = 0x252D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252D38u;
        // 0x252d3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252D40u;
}
