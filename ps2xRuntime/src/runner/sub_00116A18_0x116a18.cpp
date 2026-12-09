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

// Function: sub_00116A18
// Address: 0x116a18 - 0x116b00
void sub_00116A18_0x116a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116A18_0x116a18");
#endif

    switch (ctx->pc) {
        case 0x116ab4u: goto label_116ab4;
        case 0x116af4u: goto label_116af4;
        default: break;
    }

    ctx->pc = 0x116a18u;

    // 0x116a18: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x116a18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x116a1c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x116a1cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116a20: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x116a20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x116a24: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x116a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x116a28: 0x2ccf0003  sltiu       $t7, $a2, 0x3
    ctx->pc = 0x116a28u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x116a2c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x116A2Cu;
    {
        const bool branch_taken_0x116a2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x116A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116A2Cu;
        // 0x116a30: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116a2c) {
            ctx->pc = 0x116A40u;
            goto label_116a40;
        }
    }
    ctx->pc = 0x116A34u;
    // 0x116a34: 0x67900  sll         $t7, $a2, 4
    ctx->pc = 0x116a34u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x116a38: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x116a38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x116a3c: 0x8ded0064  lw          $t5, 0x64($t7)
    ctx->pc = 0x116a3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 100)));
label_116a40:
    // 0x116a40: 0x84a502f0  lh          $a1, 0x2F0($a1)
    ctx->pc = 0x116a40u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x116a44: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x116a44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116a48: 0x10af0025  beq         $a1, $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x116A48u;
    {
        const bool branch_taken_0x116a48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x116A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116A48u;
        // 0x116a4c: 0x240f001c  addiu       $t7, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116a48) {
            ctx->pc = 0x116AE0u;
            goto label_116ae0;
        }
    }
    ctx->pc = 0x116A50u;
    // 0x116a50: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x116a50u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x116a54: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x116a54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x116a58: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x116A58u;
    {
        const bool branch_taken_0x116a58 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x116a58) {
            ctx->pc = 0x116A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116A58u;
            // 0x116a5c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116A7Cu;
            goto label_116a7c;
        }
    }
    ctx->pc = 0x116A60u;
    // 0x116a60: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x116a60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x116a64: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x116a64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x116a68: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x116A68u;
    {
        const bool branch_taken_0x116a68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x116a68) {
            ctx->pc = 0x116A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116A68u;
            // 0x116a6c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116A7Cu;
            goto label_116a7c;
        }
    }
    ctx->pc = 0x116A70u;
    // 0x116a70: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x116a70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x116a74: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x116a74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    // 0x116a78: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x116a78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_116a7c:
    // 0x116a7c: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x116A7Cu;
    {
        const bool branch_taken_0x116a7c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x116A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116A7Cu;
        // 0x116a80: 0x57940  sll         $t7, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116a7c) {
            ctx->pc = 0x116A8Cu;
            goto label_116a8c;
        }
    }
    ctx->pc = 0x116A84u;
    // 0x116a84: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x116a84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x116a88: 0x25ec0004  addiu       $t4, $t7, 0x4
    ctx->pc = 0x116a88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_116a8c:
    // 0x116a8c: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x116a8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x116a90: 0x11c00018  beqz        $t6, . + 4 + (0x18 << 2)
    ctx->pc = 0x116A90u;
    {
        const bool branch_taken_0x116a90 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x116A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116A90u;
        // 0x116a94: 0x8d8d0008  lw          $t5, 0x8($t4) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116a90) {
            ctx->pc = 0x116AF4u;
            goto label_116af4;
        }
    }
    ctx->pc = 0x116A98u;
    // 0x116a98: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x116a98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x116a9c: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x116a9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x116aa0: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x116AA0u;
    {
        const bool branch_taken_0x116aa0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x116aa0) {
            ctx->pc = 0x116AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116AA0u;
            // 0x116aa4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116AB4u;
            goto label_116ab4;
        }
    }
    ctx->pc = 0x116AA8u;
    // 0x116aa8: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x116aa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x116aac: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x116aacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x116ab0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x116ab0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_116ab4:
    // 0x116ab4: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x116AB4u;
    {
        const bool branch_taken_0x116ab4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x116ab4) {
            ctx->pc = 0x116AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116AB4u;
            // 0x116ab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116ACCu;
            goto label_116acc;
        }
    }
    ctx->pc = 0x116ABCu;
    // 0x116abc: 0x240f0130  addiu       $t7, $zero, 0x130
    ctx->pc = 0x116abcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
    // 0x116ac0: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x116ac0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116ac4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x116ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x116ac8: 0x25e50008  addiu       $a1, $t7, 0x8
    ctx->pc = 0x116ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_116acc:
    // 0x116acc: 0x8d8f000c  lw          $t7, 0xC($t4)
    ctx->pc = 0x116accu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x116ad0: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x116ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x116ad4: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x116ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x116ad8: 0x8ded0048  lw          $t5, 0x48($t7)
    ctx->pc = 0x116ad8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x116adc: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x116adcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_116ae0:
    // 0x116ae0: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x116ae0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x116ae4: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x116ae4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116ae8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x116ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x116aec: 0x3e00008  jr          $ra
    ctx->pc = 0x116AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116AECu;
        // 0x116af0: 0x8de20068  lw          $v0, 0x68($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116AF4u;
label_116af4:
    // 0x116af4: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x116AF4u;
    {
        const bool branch_taken_0x116af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116AF4u;
        // 0x116af8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116af4) {
            ctx->pc = 0x116AB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116ab4;
        }
    }
    ctx->pc = 0x116AFCu;
    // 0x116afc: 0x0  nop
    ctx->pc = 0x116afcu;
    // NOP
    ctx->pc = 0x116b00u;
}
