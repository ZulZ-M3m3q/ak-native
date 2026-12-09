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

// Function: sub_00125DE8
// Address: 0x125de8 - 0x125ef0
void sub_00125DE8_0x125de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125DE8_0x125de8");
#endif

    switch (ctx->pc) {
        case 0x125e3cu: goto label_125e3c;
        case 0x125e48u: goto label_125e48;
        case 0x125e70u: goto label_125e70;
        case 0x125e7cu: goto label_125e7c;
        case 0x125eb0u: goto label_125eb0;
        case 0x125ec4u: goto label_125ec4;
        case 0x125ed8u: goto label_125ed8;
        default: break;
    }

    ctx->pc = 0x125de8u;

    // 0x125de8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x125de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x125dec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x125decu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x125df0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x125df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x125df4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x125df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x125df8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x125df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x125dfc: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x125dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x125e00: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x125e00u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x125e04: 0x25b00020  addiu       $s0, $t5, 0x20
    ctx->pc = 0x125e04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x125e08: 0x8e0f00b0  lw          $t7, 0xB0($s0)
    ctx->pc = 0x125e08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x125e0c: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x125E0Cu;
    {
        const bool branch_taken_0x125e0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x125E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125E0Cu;
        // 0x125e10: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125e0c) {
            ctx->pc = 0x125EB0u;
            goto label_125eb0;
        }
    }
    ctx->pc = 0x125E14u;
    // 0x125e14: 0x920f006c  lbu         $t7, 0x6C($s0)
    ctx->pc = 0x125e14u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x125e18: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x125E18u;
    {
        const bool branch_taken_0x125e18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x125e18) {
            ctx->pc = 0x125E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125E18u;
            // 0x125e1c: 0x8e0f0050  lw          $t7, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125E4Cu;
            goto label_125e4c;
        }
    }
    ctx->pc = 0x125E20u;
    // 0x125e20: 0x8e0f0068  lw          $t7, 0x68($s0)
    ctx->pc = 0x125e20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x125e24: 0x15e0002c  bnez        $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x125E24u;
    {
        const bool branch_taken_0x125e24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x125E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125E24u;
        // 0x125e28: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125e24) {
            ctx->pc = 0x125ED8u;
            goto label_125ed8;
        }
    }
    ctx->pc = 0x125E2Cu;
    // 0x125e2c: 0x8c8400b4  lw          $a0, 0xB4($a0)
    ctx->pc = 0x125e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x125e30: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x125e30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x125e34: 0x24a59140  addiu       $a1, $a1, -0x6EC0
    ctx->pc = 0x125e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938944));
    // 0x125e38: 0x24c6a2a8  addiu       $a2, $a2, -0x5D58
    ctx->pc = 0x125e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943400));
label_125e3c:
    // 0x125e3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x125e3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125e40: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x125E40u;
    SET_GPR_U32(ctx, 31, 0x125E48u);
    ctx->pc = 0x125E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125E40u;
    // 0x125e44: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x125E40u, 0x125E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125E48u;
label_125e48:
    // 0x125e48: 0x8e0f0050  lw          $t7, 0x50($s0)
    ctx->pc = 0x125e48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_125e4c:
    // 0x125e4c: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x125E4Cu;
    {
        const bool branch_taken_0x125e4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x125e4c) {
            ctx->pc = 0x125E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125E4Cu;
            // 0x125e50: 0x920f006c  lbu         $t7, 0x6C($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125E80u;
            goto label_125e80;
        }
    }
    ctx->pc = 0x125E54u;
    // 0x125e54: 0x8e0f0068  lw          $t7, 0x68($s0)
    ctx->pc = 0x125e54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x125e58: 0x15e0001a  bnez        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x125E58u;
    {
        const bool branch_taken_0x125e58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x125E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125E58u;
        // 0x125e5c: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125e58) {
            ctx->pc = 0x125EC4u;
            goto label_125ec4;
        }
    }
    ctx->pc = 0x125E60u;
    // 0x125e60: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x125e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x125e64: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x125e64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x125e68: 0x24a59158  addiu       $a1, $a1, -0x6EA8
    ctx->pc = 0x125e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938968));
    // 0x125e6c: 0x24c6a2a8  addiu       $a2, $a2, -0x5D58
    ctx->pc = 0x125e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943400));
label_125e70:
    // 0x125e70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x125e70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125e74: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x125E74u;
    SET_GPR_U32(ctx, 31, 0x125E7Cu);
    ctx->pc = 0x125E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125E74u;
    // 0x125e78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x125E74u, 0x125E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125E7Cu;
label_125e7c:
    // 0x125e7c: 0x920f006c  lbu         $t7, 0x6C($s0)
    ctx->pc = 0x125e7cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 108)));
label_125e80:
    // 0x125e80: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x125E80u;
    {
        const bool branch_taken_0x125e80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x125e80) {
            ctx->pc = 0x125E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125E80u;
            // 0x125e84: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125E94u;
            goto label_125e94;
        }
    }
    ctx->pc = 0x125E88u;
    // 0x125e88: 0x8e0f0050  lw          $t7, 0x50($s0)
    ctx->pc = 0x125e88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x125e8c: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x125E8Cu;
    {
        const bool branch_taken_0x125e8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x125E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125E8Cu;
        // 0x125e90: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125e8c) {
            ctx->pc = 0x125EB0u;
            goto label_125eb0;
        }
    }
    ctx->pc = 0x125E94u;
label_125e94:
    // 0x125e94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x125e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125e98: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x125e98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x125e9c: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x125e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x125ea0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x125ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125ea4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x125ea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125ea8: 0x804fb22  j           func_13EC88
    ctx->pc = 0x125EA8u;
    ctx->pc = 0x125EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125EA8u;
    // 0x125eac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EC88u;
    sub_0013EC88_0x13ec88(rdram, ctx, runtime); return;
    ctx->pc = 0x125EB0u;
label_125eb0:
    // 0x125eb0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x125eb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125eb4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x125eb4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x125eb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x125eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x125EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125EBCu;
        // 0x125ec0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125EC4u;
label_125ec4:
    // 0x125ec4: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x125ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x125ec8: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x125ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x125ecc: 0x24a59158  addiu       $a1, $a1, -0x6EA8
    ctx->pc = 0x125eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938968));
    // 0x125ed0: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x125ED0u;
    {
        const bool branch_taken_0x125ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125ED0u;
        // 0x125ed4: 0x24c6a2b0  addiu       $a2, $a2, -0x5D50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125ed0) {
            ctx->pc = 0x125E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125e70;
        }
    }
    ctx->pc = 0x125ED8u;
label_125ed8:
    // 0x125ed8: 0x8c8400b4  lw          $a0, 0xB4($a0)
    ctx->pc = 0x125ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x125edc: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x125edcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x125ee0: 0x24a59140  addiu       $a1, $a1, -0x6EC0
    ctx->pc = 0x125ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938944));
    // 0x125ee4: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x125EE4u;
    {
        const bool branch_taken_0x125ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125EE4u;
        // 0x125ee8: 0x24c6a2b0  addiu       $a2, $a2, -0x5D50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125ee4) {
            ctx->pc = 0x125E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125e3c;
        }
    }
    ctx->pc = 0x125EECu;
    // 0x125eec: 0x0  nop
    ctx->pc = 0x125eecu;
    // NOP
    ctx->pc = 0x125ef0u;
}
