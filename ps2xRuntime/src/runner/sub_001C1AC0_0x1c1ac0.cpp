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

// Function: sub_001C1AC0
// Address: 0x1c1ac0 - 0x1c1b90
void sub_001C1AC0_0x1c1ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1AC0_0x1c1ac0");
#endif

    switch (ctx->pc) {
        case 0x1c1af4u: goto label_1c1af4;
        case 0x1c1b0cu: goto label_1c1b0c;
        case 0x1c1b24u: goto label_1c1b24;
        case 0x1c1b44u: goto label_1c1b44;
        case 0x1c1b5cu: goto label_1c1b5c;
        case 0x1c1b78u: goto label_1c1b78;
        default: break;
    }

    ctx->pc = 0x1c1ac0u;

    // 0x1c1ac0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c1ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c1ac4: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c1ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c1ac8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c1ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1c1acc: 0x25ed3c40  addiu       $t5, $t7, 0x3C40
    ctx->pc = 0x1c1accu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
    // 0x1c1ad0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c1ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1c1ad4: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1c1ad4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1ad8: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1c1ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1c1adc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c1adcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1ae0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c1ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1c1ae4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c1ae4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1ae8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1c1ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1c1aec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1c1aecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1af0: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x1c1af0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
label_1c1af4:
    // 0x1c1af4: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1c1af4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1c1af8: 0x15e0001f  bnez        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C1AF8u;
    {
        const bool branch_taken_0x1c1af8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1AF8u;
        // 0x1c1afc: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1af8) {
            ctx->pc = 0x1C1B78u;
            goto label_1c1b78;
        }
    }
    ctx->pc = 0x1C1B00u;
    // 0x1c1b00: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c1b00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1b04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c1b04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b08: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x1c1b08u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
label_1c1b0c:
    // 0x1c1b0c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c1b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c1b10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c1b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c1b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b18: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c1b18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b1c: 0xc070adc  jal         func_1C2B70
    ctx->pc = 0x1C1B1Cu;
    SET_GPR_U32(ctx, 31, 0x1C1B24u);
    ctx->pc = 0x1C1B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1B1Cu;
    // 0x1c1b20: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2B70u, 0x1C1B1Cu, 0x1C1B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B24u;
label_1c1b24:
    // 0x1c1b24: 0x922e001e  lbu         $t6, 0x1E($s1)
    ctx->pc = 0x1c1b24u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x1c1b28: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1c1b28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c1b2c: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1B2Cu;
    {
        const bool branch_taken_0x1c1b2c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1C1B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B2Cu;
        // 0x1c1b30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b2c) {
            ctx->pc = 0x1C1B44u;
            goto label_1c1b44;
        }
    }
    ctx->pc = 0x1C1B34u;
    // 0x1c1b34: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1c1b34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c1b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b3c: 0xc0709a0  jal         func_1C2680
    ctx->pc = 0x1C1B3Cu;
    SET_GPR_U32(ctx, 31, 0x1C1B44u);
    ctx->pc = 0x1C1B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1B3Cu;
    // 0x1c1b40: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2680u, 0x1C1B3Cu, 0x1C1B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B44u;
label_1c1b44:
    // 0x1c1b44: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1c1b44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1b48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c1b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c1b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b50: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1c1b50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b54: 0xc070de8  jal         func_1C37A0
    ctx->pc = 0x1C1B54u;
    SET_GPR_U32(ctx, 31, 0x1C1B5Cu);
    ctx->pc = 0x1C1B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1B54u;
    // 0x1c1b58: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C37A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C37A0u, 0x1C1B54u, 0x1C1B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B5Cu;
label_1c1b5c:
    // 0x1c1b5c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c1b5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1b60: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c1b60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1b64: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c1b64u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1b68: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c1b68u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c1b6c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1c1b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c1b70: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B70u;
        // 0x1c1b74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1B78u;
label_1c1b78:
    // 0x1c1b78: 0x24a50c00  addiu       $a1, $a1, 0xC00
    ctx->pc = 0x1c1b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3072));
    // 0x1c1b7c: 0x2dcf0004  sltiu       $t7, $t6, 0x4
    ctx->pc = 0x1c1b7cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c1b80: 0x15e0ffdc  bnez        $t7, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1C1B80u;
    {
        const bool branch_taken_0x1c1b80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B80u;
        // 0x1c1b84: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b80) {
            ctx->pc = 0x1C1AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1af4;
        }
    }
    ctx->pc = 0x1C1B88u;
    // 0x1c1b88: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1C1B88u;
    {
        const bool branch_taken_0x1c1b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B88u;
        // 0x1c1b8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b88) {
            ctx->pc = 0x1C1B0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1b0c;
        }
    }
    ctx->pc = 0x1C1B90u;
}
