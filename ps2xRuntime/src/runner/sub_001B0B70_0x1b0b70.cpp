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

// Function: sub_001B0B70
// Address: 0x1b0b70 - 0x1b0cc0
void sub_001B0B70_0x1b0b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0B70_0x1b0b70");
#endif

    switch (ctx->pc) {
        case 0x1b0b94u: goto label_1b0b94;
        case 0x1b0c4cu: goto label_1b0c4c;
        case 0x1b0c58u: goto label_1b0c58;
        case 0x1b0c70u: goto label_1b0c70;
        case 0x1b0c78u: goto label_1b0c78;
        default: break;
    }

    ctx->pc = 0x1b0b70u;

    // 0x1b0b70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b0b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b0b74: 0x240f0066  addiu       $t7, $zero, 0x66
    ctx->pc = 0x1b0b74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1b0b78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b0b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b0b7c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b0b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b0b80: 0xfcaf0000  sd          $t7, 0x0($a1)
    ctx->pc = 0x1b0b80u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 15));
    // 0x1b0b84: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1b0b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0b88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b0b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b0b8c: 0xc079864  jal         func_1E6190
    ctx->pc = 0x1B0B8Cu;
    SET_GPR_U32(ctx, 31, 0x1B0B94u);
    ctx->pc = 0x1B0B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0B8Cu;
    // 0x1b0b90: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6190u, 0x1B0B8Cu, 0x1B0B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0B94u;
label_1b0b94:
    // 0x1b0b94: 0x844f0000  lh          $t7, 0x0($v0)
    ctx->pc = 0x1b0b94u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b0b98: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0B98u;
    {
        const bool branch_taken_0x1b0b98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0B98u;
        // 0x1b0b9c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0b98) {
            ctx->pc = 0x1B0BB0u;
            goto label_1b0bb0;
        }
    }
    ctx->pc = 0x1B0BA0u;
    // 0x1b0ba0: 0x844f0004  lh          $t7, 0x4($v0)
    ctx->pc = 0x1b0ba0u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b0ba4: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B0BA4u;
    {
        const bool branch_taken_0x1b0ba4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0BA4u;
        // 0x1b0ba8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0ba4) {
            ctx->pc = 0x1B0BB0u;
            goto label_1b0bb0;
        }
    }
    ctx->pc = 0x1B0BACu;
    // 0x1b0bac: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1b0bacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1b0bb0:
    // 0x1b0bb0: 0xfe2f0008  sd          $t7, 0x8($s1)
    ctx->pc = 0x1b0bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 15));
    // 0x1b0bb4: 0x240c0a00  addiu       $t4, $zero, 0xA00
    ctx->pc = 0x1b0bb4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    // 0x1b0bb8: 0x960f000a  lhu         $t7, 0xA($s0)
    ctx->pc = 0x1b0bb8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1b0bbc: 0x960e0028  lhu         $t6, 0x28($s0)
    ctx->pc = 0x1b0bbcu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1b0bc0: 0x25ef003f  addiu       $t7, $t7, 0x3F
    ctx->pc = 0x1b0bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 63));
    // 0x1b0bc4: 0x960d0008  lhu         $t5, 0x8($s0)
    ctx->pc = 0x1b0bc4u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b0bc8: 0xf7982  srl         $t7, $t7, 6
    ctx->pc = 0x1b0bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
    // 0x1b0bcc: 0xe717a  dsrl        $t6, $t6, 5
    ctx->pc = 0x1b0bccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> 5);
    // 0x1b0bd0: 0x31ef003f  andi        $t7, $t7, 0x3F
    ctx->pc = 0x1b0bd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)63);
    // 0x1b0bd4: 0x31ad000f  andi        $t5, $t5, 0xF
    ctx->pc = 0x1b0bd4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)15);
    // 0x1b0bd8: 0xf7a78  dsll        $t7, $t7, 9
    ctx->pc = 0x1b0bd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 9);
    // 0x1b0bdc: 0xd6bf8  dsll        $t5, $t5, 15
    ctx->pc = 0x1b0bdcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 15);
    // 0x1b0be0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1b0be0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1b0be4: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1b0be4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1b0be8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b0be8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0bec: 0xfe2e0010  sd          $t6, 0x10($s1)
    ctx->pc = 0x1b0becu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 14));
    // 0x1b0bf0: 0x960d000a  lhu         $t5, 0xA($s0)
    ctx->pc = 0x1b0bf0u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1b0bf4: 0x18d001b  divu        $zero, $t4, $t5
    ctx->pc = 0x1b0bf4u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x1b0bf8: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B0BF8u;
    {
        const bool branch_taken_0x1b0bf8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0bf8) {
            ctx->pc = 0x1B0BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B0BF8u;
            // 0x1b0bfc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0C00u;
            goto label_1b0c00;
        }
    }
    ctx->pc = 0x1B0C00u;
label_1b0c00:
    // 0x1b0c00: 0x844e0000  lh          $t6, 0x0($v0)
    ctx->pc = 0x1b0c00u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b0c04: 0x15cf001c  bne         $t6, $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B0C04u;
    {
        const bool branch_taken_0x1b0c04 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1B0C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0C04u;
        // 0x1b0c08: 0x6012  mflo        $t4 (Delay Slot)
        SET_GPR_U64(ctx, 12, ctx->lo);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0c04) {
            ctx->pc = 0x1B0C78u;
            goto label_1b0c78;
        }
    }
    ctx->pc = 0x1B0C0Cu;
    // 0x1b0c0c: 0x18d6818  mult        $t5, $t4, $t5
    ctx->pc = 0x1b0c0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1b0c10: 0x960b000c  lhu         $t3, 0xC($s0)
    ctx->pc = 0x1b0c10u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b0c14: 0x258fffff  addiu       $t7, $t4, -0x1
    ctx->pc = 0x1b0c14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1b0c18: 0x3c0e0004  lui         $t6, 0x4
    ctx->pc = 0x1b0c18u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4 << 16));
    // 0x1b0c1c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b0c1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b0c20: 0x35ce8290  ori         $t6, $t6, 0x8290
    ctx->pc = 0x1b0c20u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)33424);
    // 0x1b0c24: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1b0c24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1b0c28: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1b0c28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1b0c2c: 0x844c0004  lh          $t4, 0x4($v0)
    ctx->pc = 0x1b0c2cu;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b0c30: 0xf7df8  dsll        $t7, $t7, 23
    ctx->pc = 0x1b0c30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 23);
    // 0x1b0c34: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1b0c34u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1b0c38: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1b0c38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1b0c3c: 0x1180000c  beqz        $t4, . + 4 + (0xC << 2)
    ctx->pc = 0x1B0C3Cu;
    {
        const bool branch_taken_0x1b0c3c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0C3Cu;
        // 0x1b0c40: 0x1ee3025  or          $a2, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0c3c) {
            ctx->pc = 0x1B0C70u;
            goto label_1b0c70;
        }
    }
    ctx->pc = 0x1B0C44u;
    // 0x1b0c44: 0xb7840  sll         $t7, $t3, 1
    ctx->pc = 0x1b0c44u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x1b0c48: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b0c48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1b0c4c:
    // 0x1b0c4c: 0xf7b3c  dsll32      $t7, $t7, 12
    ctx->pc = 0x1b0c4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 12));
    // 0x1b0c50: 0xcf3025  or          $a2, $a2, $t7
    ctx->pc = 0x1b0c50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    // 0x1b0c54: 0xfe260018  sd          $a2, 0x18($s1)
    ctx->pc = 0x1b0c54u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 6));
label_1b0c58:
    // 0x1b0c58: 0xfe200020  sd          $zero, 0x20($s1)
    ctx->pc = 0x1b0c58u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 0));
    // 0x1b0c5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b0c5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0c60: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b0c60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b0c64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b0c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0c68: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0C68u;
        // 0x1b0c6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0C70u;
label_1b0c70:
    // 0x1b0c70: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1B0C70u;
    {
        const bool branch_taken_0x1b0c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0C70u;
        // 0x1b0c74: 0x256fffff  addiu       $t7, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0c70) {
            ctx->pc = 0x1B0C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0c4c;
        }
    }
    ctx->pc = 0x1B0C78u;
label_1b0c78:
    // 0x1b0c78: 0x960e000c  lhu         $t6, 0xC($s0)
    ctx->pc = 0x1b0c78u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b0c7c: 0x18d6818  mult        $t5, $t4, $t5
    ctx->pc = 0x1b0c7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1b0c80: 0x258fffff  addiu       $t7, $t4, -0x1
    ctx->pc = 0x1b0c80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1b0c84: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b0c84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b0c88: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1b0c88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1b0c8c: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1b0c8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1b0c90: 0xe733c  dsll32      $t6, $t6, 12
    ctx->pc = 0x1b0c90u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 12));
    // 0x1b0c94: 0xf7df8  dsll        $t7, $t7, 23
    ctx->pc = 0x1b0c94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 23);
    // 0x1b0c98: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1b0c98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1b0c9c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b0c9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b0ca0: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1b0ca0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1b0ca4: 0x3c0e0002  lui         $t6, 0x2
    ctx->pc = 0x1b0ca4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)2 << 16));
    // 0x1b0ca8: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1b0ca8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1b0cac: 0x35ce4290  ori         $t6, $t6, 0x4290
    ctx->pc = 0x1b0cacu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)17040);
    // 0x1b0cb0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b0cb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b0cb4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1B0CB4u;
    {
        const bool branch_taken_0x1b0cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0CB4u;
        // 0x1b0cb8: 0xfe2f0018  sd          $t7, 0x18($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0cb4) {
            ctx->pc = 0x1B0C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0c58;
        }
    }
    ctx->pc = 0x1B0CBCu;
    // 0x1b0cbc: 0x0  nop
    ctx->pc = 0x1b0cbcu;
    // NOP
    ctx->pc = 0x1b0cc0u;
}
