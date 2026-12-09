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

// Function: sub_00234F50
// Address: 0x234f50 - 0x2350b0
void sub_00234F50_0x234f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234F50_0x234f50");
#endif

    switch (ctx->pc) {
        case 0x234fb0u: goto label_234fb0;
        case 0x234fbcu: goto label_234fbc;
        case 0x234fc0u: goto label_234fc0;
        case 0x234fc8u: goto label_234fc8;
        case 0x234fe8u: goto label_234fe8;
        case 0x234fecu: goto label_234fec;
        case 0x234ff4u: goto label_234ff4;
        case 0x234ffcu: goto label_234ffc;
        case 0x235020u: goto label_235020;
        case 0x235028u: goto label_235028;
        case 0x235030u: goto label_235030;
        case 0x23508cu: goto label_23508c;
        case 0x235098u: goto label_235098;
        case 0x2350a4u: goto label_2350a4;
        default: break;
    }

    ctx->pc = 0x234f50u;

    // 0x234f50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x234f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x234f54: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x234f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x234f58: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x234f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x234f5c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x234f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x234f60: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x234f60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234f64: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x234f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x234f68: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x234f68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234f6c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x234f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x234f70: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x234f70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234f74: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x234f74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x234f78: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x234f78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x234f7c: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x234f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x234f80: 0x14cf001e  bne         $a2, $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x234F80u;
    {
        const bool branch_taken_0x234f80 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        ctx->pc = 0x234F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234F80u;
        // 0x234f84: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234f80) {
            ctx->pc = 0x234FFCu;
            goto label_234ffc;
        }
    }
    ctx->pc = 0x234F88u;
    // 0x234f88: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x234f88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x234f8c: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x234F8Cu;
    {
        const bool branch_taken_0x234f8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x234f8c) {
            ctx->pc = 0x234F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234F8Cu;
            // 0x234f90: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234FB0u;
            goto label_234fb0;
        }
    }
    ctx->pc = 0x234F94u;
    // 0x234f94: 0x8cef0000  lw          $t7, 0x0($a3)
    ctx->pc = 0x234f94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x234f98: 0x8cce0010  lw          $t6, 0x10($a2)
    ctx->pc = 0x234f98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x234f9c: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x234f9cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x234fa0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x234fa0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x234fa4: 0x15e00010  bnez        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x234FA4u;
    {
        const bool branch_taken_0x234fa4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x234FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234FA4u;
        // 0x234fa8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234fa4) {
            ctx->pc = 0x234FE8u;
            goto label_234fe8;
        }
    }
    ctx->pc = 0x234FACu;
    // 0x234fac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x234facu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_234fb0:
    // 0x234fb0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x234fb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234fb4: 0xc08e58e  jal         func_239638
    ctx->pc = 0x234FB4u;
    SET_GPR_U32(ctx, 31, 0x234FBCu);
    ctx->pc = 0x234FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234FB4u;
    // 0x234fb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239638u, 0x234FB4u, 0x234FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234FBCu;
label_234fbc:
    // 0x234fbc: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x234fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_234fc0:
    // 0x234fc0: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x234fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    // 0x234fc4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x234fc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_234fc8:
    // 0x234fc8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x234fc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x234fcc: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x234fccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x234fd0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x234fd0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x234fd4: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x234fd4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x234fd8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x234fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x234fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x234FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234FDCu;
        // 0x234fe0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234FE4u;
    // 0x234fe4: 0x0  nop
    ctx->pc = 0x234fe4u;
    // NOP
label_234fe8:
    // 0x234fe8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x234fe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_234fec:
    // 0x234fec: 0xc08e542  jal         func_239508
    ctx->pc = 0x234FECu;
    SET_GPR_U32(ctx, 31, 0x234FF4u);
    ctx->pc = 0x239508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239508u, 0x234FECu, 0x234FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234FF4u;
label_234ff4:
    // 0x234ff4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x234FF4u;
    {
        const bool branch_taken_0x234ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234FF4u;
        // 0x234ff8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234ff4) {
            ctx->pc = 0x234FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234fc8;
        }
    }
    ctx->pc = 0x234FFCu;
label_234ffc:
    // 0x234ffc: 0x54ce000a  bnel        $a2, $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x234FFCu;
    {
        const bool branch_taken_0x234ffc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 14));
        if (branch_taken_0x234ffc) {
            ctx->pc = 0x235000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234FFCu;
            // 0x235000: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235028u;
            goto label_235028;
        }
    }
    ctx->pc = 0x235004u;
    // 0x235004: 0x8cc7000c  lw          $a3, 0xC($a2)
    ctx->pc = 0x235004u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x235008: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x235008u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23500c: 0x8cef0010  lw          $t7, 0x10($a3)
    ctx->pc = 0x23500cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x235010: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x235010u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x235014: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x235014u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x235018: 0x11e0ffe5  beqz        $t7, . + 4 + (-0x1B << 2)
    ctx->pc = 0x235018u;
    {
        const bool branch_taken_0x235018 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235018u;
        // 0x23501c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235018) {
            ctx->pc = 0x234FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234fb0;
        }
    }
    ctx->pc = 0x235020u;
label_235020:
    // 0x235020: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x235020u;
    {
        const bool branch_taken_0x235020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235020u;
        // 0x235024: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235020) {
            ctx->pc = 0x234FECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234fec;
        }
    }
    ctx->pc = 0x235028u;
label_235028:
    // 0x235028: 0xc085c38  jal         func_2170E0
    ctx->pc = 0x235028u;
    SET_GPR_U32(ctx, 31, 0x235030u);
    ctx->pc = 0x23502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235028u;
    // 0x23502c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2170E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2170E0u, 0x235028u, 0x235030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235030u;
label_235030:
    // 0x235030: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x235030u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235034: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x235034u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x235038: 0x8cef0010  lw          $t7, 0x10($a3)
    ctx->pc = 0x235038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x23503c: 0x1ed782a  slt         $t7, $t7, $t5
    ctx->pc = 0x23503cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x235040: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x235040u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x235044: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x235044u;
    {
        const bool branch_taken_0x235044 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x235048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235044u;
        // 0x235048: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235044) {
            ctx->pc = 0x235064u;
            goto label_235064;
        }
    }
    ctx->pc = 0x23504Cu;
    // 0x23504c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x23504cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x235050: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x235050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x235054: 0x1af782a  slt         $t7, $t5, $t7
    ctx->pc = 0x235054u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x235058: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x235058u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x23505c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23505Cu;
    {
        const bool branch_taken_0x23505c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x23505c) {
            ctx->pc = 0x235060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23505Cu;
            // 0x235060: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235064u;
            goto label_235064;
        }
    }
    ctx->pc = 0x235064u;
label_235064:
    // 0x235064: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x235064u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x235068: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x235068u;
    {
        const bool branch_taken_0x235068 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23506Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235068u;
        // 0x23506c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235068) {
            ctx->pc = 0x235098u;
            goto label_235098;
        }
    }
    ctx->pc = 0x235070u;
    // 0x235070: 0x8cef000c  lw          $t7, 0xC($a3)
    ctx->pc = 0x235070u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x235074: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x235074u;
    {
        const bool branch_taken_0x235074 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x235074) {
            ctx->pc = 0x235078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235074u;
            // 0x235078: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23508Cu;
            goto label_23508c;
        }
    }
    ctx->pc = 0x23507Cu;
    // 0x23507c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23507cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235080: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x235080u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235084: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x235084u;
    {
        const bool branch_taken_0x235084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235084u;
        // 0x235088: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235084) {
            ctx->pc = 0x235020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235020;
        }
    }
    ctx->pc = 0x23508Cu;
label_23508c:
    // 0x23508c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x23508cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235090: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x235090u;
    {
        const bool branch_taken_0x235090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235090u;
        // 0x235094: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235090) {
            ctx->pc = 0x234FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234fe8;
        }
    }
    ctx->pc = 0x235098u;
label_235098:
    // 0x235098: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x235098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23509c: 0xc08e58e  jal         func_239638
    ctx->pc = 0x23509Cu;
    SET_GPR_U32(ctx, 31, 0x2350A4u);
    ctx->pc = 0x2350A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23509Cu;
    // 0x2350a0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239638u, 0x23509Cu, 0x2350A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2350A4u;
label_2350a4:
    // 0x2350a4: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x2350A4u;
    {
        const bool branch_taken_0x2350a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2350A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2350A4u;
        // 0x2350a8: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2350a4) {
            ctx->pc = 0x234FC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234fc0;
        }
    }
    ctx->pc = 0x2350ACu;
    // 0x2350ac: 0x0  nop
    ctx->pc = 0x2350acu;
    // NOP
    ctx->pc = 0x2350b0u;
}
