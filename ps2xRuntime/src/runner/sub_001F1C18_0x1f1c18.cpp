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

// Function: sub_001F1C18
// Address: 0x1f1c18 - 0x1f1d88
void sub_001F1C18_0x1f1c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1C18_0x1f1c18");
#endif

    switch (ctx->pc) {
        case 0x1f1c4cu: goto label_1f1c4c;
        case 0x1f1c60u: goto label_1f1c60;
        case 0x1f1c78u: goto label_1f1c78;
        case 0x1f1c80u: goto label_1f1c80;
        case 0x1f1c88u: goto label_1f1c88;
        case 0x1f1ca8u: goto label_1f1ca8;
        case 0x1f1cb8u: goto label_1f1cb8;
        case 0x1f1cccu: goto label_1f1ccc;
        case 0x1f1cd4u: goto label_1f1cd4;
        case 0x1f1cf4u: goto label_1f1cf4;
        case 0x1f1d04u: goto label_1f1d04;
        case 0x1f1d14u: goto label_1f1d14;
        case 0x1f1d1cu: goto label_1f1d1c;
        case 0x1f1d30u: goto label_1f1d30;
        case 0x1f1d50u: goto label_1f1d50;
        case 0x1f1d58u: goto label_1f1d58;
        case 0x1f1d6cu: goto label_1f1d6c;
        default: break;
    }

    ctx->pc = 0x1f1c18u;

    // 0x1f1c18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f1c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f1c1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f1c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f1c20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f1c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f1c24: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1f1c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1f1c28: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x1f1c28u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
    // 0x1f1c2c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1f1c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1f1c30: 0x8e0f13e8  lw          $t7, 0x13E8($s0)
    ctx->pc = 0x1f1c30u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3413E8u));
    // 0x1f1c34: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F1C34u;
    {
        const bool branch_taken_0x1f1c34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1c34) {
            ctx->pc = 0x1F1C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1C34u;
            // 0x1f1c38: 0x3c0f0046  lui         $t7, 0x46 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1C5Cu;
            goto label_1f1c5c;
        }
    }
    ctx->pc = 0x1F1C3Cu;
    // 0x1f1c3c: 0x5e1000e  bgez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F1C3Cu;
    {
        const bool branch_taken_0x1f1c3c = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x1F1C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1C3Cu;
        // 0x1f1c40: 0x3c0f0046  lui         $t7, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1c3c) {
            ctx->pc = 0x1F1C78u;
            goto label_1f1c78;
        }
    }
    ctx->pc = 0x1F1C44u;
    // 0x1f1c44: 0xc07c6bc  jal         func_1F1AF0
    ctx->pc = 0x1F1C44u;
    SET_GPR_U32(ctx, 31, 0x1F1C4Cu);
    ctx->pc = 0x1F1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1AF0u, 0x1F1C44u, 0x1F1C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1C4Cu;
label_1f1c4c:
    // 0x1f1c4c: 0x8e0f13e8  lw          $t7, 0x13E8($s0)
    ctx->pc = 0x1f1c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5096)));
    // 0x1f1c50: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F1C50u;
    {
        const bool branch_taken_0x1f1c50 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1C50u;
        // 0x1f1c54: 0x3c0f0046  lui         $t7, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1c50) {
            ctx->pc = 0x1F1C78u;
            goto label_1f1c78;
        }
    }
    ctx->pc = 0x1F1C58u;
    // 0x1f1c58: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f1c58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f1c5c:
    // 0x1f1c5c: 0x25e29920  addiu       $v0, $t7, -0x66E0
    ctx->pc = 0x1f1c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940960));
label_1f1c60:
    // 0x1f1c60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f1c60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1c64: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f1c64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f1c68: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f1c68u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1c6c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1f1c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f1c70: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1C70u;
        // 0x1f1c74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1C78u;
label_1f1c78:
    // 0x1f1c78: 0xc07dfc0  jal         func_1F7F00
    ctx->pc = 0x1F1C78u;
    SET_GPR_U32(ctx, 31, 0x1F1C80u);
    ctx->pc = 0x1F1C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1C78u;
    // 0x1f1c7c: 0x8df09928  lw          $s0, -0x66D8($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294940968)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7F00u, 0x1F1C78u, 0x1F1C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1C80u;
label_1f1c80:
    // 0x1f1c80: 0xc07dfc4  jal         func_1F7F10
    ctx->pc = 0x1F1C80u;
    SET_GPR_U32(ctx, 31, 0x1F1C88u);
    ctx->pc = 0x1F1C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1C80u;
    // 0x1f1c84: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7F10u, 0x1F1C80u, 0x1F1C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1C88u;
label_1f1c88:
    // 0x1f1c88: 0x2a0f0009  slti        $t7, $s0, 0x9
    ctx->pc = 0x1f1c88u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1f1c8c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F1C8Cu;
    {
        const bool branch_taken_0x1f1c8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1C8Cu;
        // 0x1f1c90: 0x107880  sll         $t7, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1c8c) {
            ctx->pc = 0x1F1CA4u;
            goto label_1f1ca4;
        }
    }
    ctx->pc = 0x1F1C94u;
    // 0x1f1c94: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x1f1c94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1f1c98: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1f1c98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f1c9c: 0x15c0002c  bnez        $t6, . + 4 + (0x2C << 2)
    ctx->pc = 0x1F1C9Cu;
    {
        const bool branch_taken_0x1f1c9c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1c9c) {
            ctx->pc = 0x1F1D50u;
            goto label_1f1d50;
        }
    }
    ctx->pc = 0x1F1CA4u;
label_1f1ca4:
    // 0x1f1ca4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f1ca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f1ca8:
    // 0x1f1ca8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F1CA8u;
    {
        const bool branch_taken_0x1f1ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1CA8u;
        // 0x1f1cac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1ca8) {
            ctx->pc = 0x1F1D0Cu;
            goto label_1f1d0c;
        }
    }
    ctx->pc = 0x1F1CB0u;
    // 0x1f1cb0: 0xc07fc86  jal         func_1FF218
    ctx->pc = 0x1F1CB0u;
    SET_GPR_U32(ctx, 31, 0x1F1CB8u);
    ctx->pc = 0x1F1CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1CB0u;
    // 0x1f1cb4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF218u, 0x1F1CB0u, 0x1F1CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1CB8u;
label_1f1cb8:
    // 0x1f1cb8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F1CB8u;
    {
        const bool branch_taken_0x1f1cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1CB8u;
        // 0x1f1cbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1cb8) {
            ctx->pc = 0x1F1CFCu;
            goto label_1f1cfc;
        }
    }
    ctx->pc = 0x1F1CC0u;
    // 0x1f1cc0: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f1cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1f1cc4: 0xc07dfc0  jal         func_1F7F00
    ctx->pc = 0x1F1CC4u;
    SET_GPR_U32(ctx, 31, 0x1F1CCCu);
    ctx->pc = 0x1F1CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1CC4u;
    // 0x1f1cc8: 0x8df19928  lw          $s1, -0x66D8($t7) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294940968)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7F00u, 0x1F1CC4u, 0x1F1CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1CCCu;
label_1f1ccc:
    // 0x1f1ccc: 0xc07dfc4  jal         func_1F7F10
    ctx->pc = 0x1F1CCCu;
    SET_GPR_U32(ctx, 31, 0x1F1CD4u);
    ctx->pc = 0x1F1CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1CCCu;
    // 0x1f1cd0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7F10u, 0x1F1CCCu, 0x1F1CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1CD4u;
label_1f1cd4:
    // 0x1f1cd4: 0x2a2f0009  slti        $t7, $s1, 0x9
    ctx->pc = 0x1f1cd4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1f1cd8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F1CD8u;
    {
        const bool branch_taken_0x1f1cd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1CD8u;
        // 0x1f1cdc: 0x117880  sll         $t7, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1cd8) {
            ctx->pc = 0x1F1CF0u;
            goto label_1f1cf0;
        }
    }
    ctx->pc = 0x1F1CE0u;
    // 0x1f1ce0: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x1f1ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1f1ce4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1f1ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f1ce8: 0x15c0000a  bnez        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1F1CE8u;
    {
        const bool branch_taken_0x1f1ce8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1ce8) {
            ctx->pc = 0x1F1D14u;
            goto label_1f1d14;
        }
    }
    ctx->pc = 0x1F1CF0u;
label_1f1cf0:
    // 0x1f1cf0: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f1cf0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1f1cf4:
    // 0x1f1cf4: 0x51c00004  beql        $t6, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1CF4u;
    {
        const bool branch_taken_0x1f1cf4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1cf4) {
            ctx->pc = 0x1F1CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1CF4u;
            // 0x1f1cf8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1D08u;
            goto label_1f1d08;
        }
    }
    ctx->pc = 0x1F1CFCu;
label_1f1cfc:
    // 0x1f1cfc: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1F1CFCu;
    SET_GPR_U32(ctx, 31, 0x1F1D04u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1F1CFCu, 0x1F1D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1D04u;
label_1f1d04:
    // 0x1f1d04: 0x0  nop
    ctx->pc = 0x1f1d04u;
    // NOP
label_1f1d08:
    // 0x1f1d08: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1f1d08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_1f1d0c:
    // 0x1f1d0c: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x1F1D0Cu;
    {
        const bool branch_taken_0x1f1d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1D0Cu;
        // 0x1f1d10: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1d0c) {
            ctx->pc = 0x1F1C60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1c60;
        }
    }
    ctx->pc = 0x1F1D14u;
label_1f1d14:
    // 0x1f1d14: 0xc082bbc  jal         func_20AEF0
    ctx->pc = 0x1F1D14u;
    SET_GPR_U32(ctx, 31, 0x1F1D1Cu);
    ctx->pc = 0x20AEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AEF0u, 0x1F1D14u, 0x1F1D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1D1Cu;
label_1f1d1c:
    // 0x1f1d1c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f1d1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1d20: 0x104f0004  beq         $v0, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1D20u;
    {
        const bool branch_taken_0x1f1d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F1D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1D20u;
        // 0x1f1d24: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1d20) {
            ctx->pc = 0x1F1D34u;
            goto label_1f1d34;
        }
    }
    ctx->pc = 0x1F1D28u;
    // 0x1f1d28: 0xc0828c4  jal         func_20A310
    ctx->pc = 0x1F1D28u;
    SET_GPR_U32(ctx, 31, 0x1F1D30u);
    ctx->pc = 0x20A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A310u, 0x1F1D28u, 0x1F1D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1D30u;
label_1f1d30:
    // 0x1f1d30: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x1f1d30u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f1d34:
    // 0x1f1d34: 0xe78c0  sll         $t7, $t6, 3
    ctx->pc = 0x1f1d34u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x1f1d38: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1f1d38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1f1d3c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1f1d3cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1d40: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1f1d40u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1f1d44: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x1f1d44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1f1d48: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1F1D48u;
    {
        const bool branch_taken_0x1f1d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1D48u;
        // 0x1f1d4c: 0xadf00000  sw          $s0, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1d48) {
            ctx->pc = 0x1F1CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1cf4;
        }
    }
    ctx->pc = 0x1F1D50u;
label_1f1d50:
    // 0x1f1d50: 0xc082bbc  jal         func_20AEF0
    ctx->pc = 0x1F1D50u;
    SET_GPR_U32(ctx, 31, 0x1F1D58u);
    ctx->pc = 0x20AEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AEF0u, 0x1F1D50u, 0x1F1D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1D58u;
label_1f1d58:
    // 0x1f1d58: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f1d58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1d5c: 0x104f0004  beq         $v0, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1D5Cu;
    {
        const bool branch_taken_0x1f1d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F1D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1D5Cu;
        // 0x1f1d60: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1d5c) {
            ctx->pc = 0x1F1D70u;
            goto label_1f1d70;
        }
    }
    ctx->pc = 0x1F1D64u;
    // 0x1f1d64: 0xc0828c4  jal         func_20A310
    ctx->pc = 0x1F1D64u;
    SET_GPR_U32(ctx, 31, 0x1F1D6Cu);
    ctx->pc = 0x20A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A310u, 0x1F1D64u, 0x1F1D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1D6Cu;
label_1f1d6c:
    // 0x1f1d6c: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x1f1d6cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f1d70:
    // 0x1f1d70: 0xe78c0  sll         $t7, $t6, 3
    ctx->pc = 0x1f1d70u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x1f1d74: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1f1d74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1f1d78: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1f1d78u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1f1d7c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1f1d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1f1d80: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x1F1D80u;
    {
        const bool branch_taken_0x1f1d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1D80u;
        // 0x1f1d84: 0x8de20000  lw          $v0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1d80) {
            ctx->pc = 0x1F1CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1ca8;
        }
    }
    ctx->pc = 0x1F1D88u;
}
