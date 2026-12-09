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

// Function: sub_0016ED60
// Address: 0x16ed60 - 0x16ef10
void sub_0016ED60_0x16ed60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016ED60_0x16ed60");
#endif

    switch (ctx->pc) {
        case 0x16edc0u: goto label_16edc0;
        case 0x16ee08u: goto label_16ee08;
        case 0x16ee38u: goto label_16ee38;
        case 0x16ee50u: goto label_16ee50;
        case 0x16ee68u: goto label_16ee68;
        case 0x16ee80u: goto label_16ee80;
        case 0x16eea0u: goto label_16eea0;
        case 0x16eeccu: goto label_16eecc;
        case 0x16eee0u: goto label_16eee0;
        case 0x16eef8u: goto label_16eef8;
        default: break;
    }

    ctx->pc = 0x16ed60u;

    // 0x16ed60: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x16ed60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x16ed64: 0x248b000c  addiu       $t3, $a0, 0xC
    ctx->pc = 0x16ed64u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x16ed68: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x16ed68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x16ed6c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16ed6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16ed70: 0xac890008  sw          $t1, 0x8($a0)
    ctx->pc = 0x16ed70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 9));
    // 0x16ed74: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x16ed74u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ed78: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x16ed78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x16ed7c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x16ed7cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ed80: 0xad600004  sw          $zero, 0x4($t3)
    ctx->pc = 0x16ed80u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 0));
    // 0x16ed84: 0xad600008  sw          $zero, 0x8($t3)
    ctx->pc = 0x16ed84u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 0));
    // 0x16ed88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ed88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16ed8c: 0xac880018  sw          $t0, 0x18($a0)
    ctx->pc = 0x16ed8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 8));
    // 0x16ed90: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16ed90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16ed94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16ed94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ed98: 0x8d2f0008  lw          $t7, 0x8($t1)
    ctx->pc = 0x16ed98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x16ed9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16ed9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16eda0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x16eda0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eda4: 0xac8f001c  sw          $t7, 0x1C($a0)
    ctx->pc = 0x16eda4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 15));
    // 0x16eda8: 0x8d2e0000  lw          $t6, 0x0($t1)
    ctx->pc = 0x16eda8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x16edac: 0x8cef0000  lw          $t7, 0x0($a3)
    ctx->pc = 0x16edacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x16edb0: 0x8d2a0004  lw          $t2, 0x4($t1)
    ctx->pc = 0x16edb0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x16edb4: 0x11a00009  beqz        $t5, . + 4 + (0x9 << 2)
    ctx->pc = 0x16EDB4u;
    {
        const bool branch_taken_0x16edb4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EDB4u;
        // 0x16edb8: 0x1ee7021  addu        $t6, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16edb4) {
            ctx->pc = 0x16EDDCu;
            goto label_16eddc;
        }
    }
    ctx->pc = 0x16EDBCu;
    // 0x16edbc: 0x258c0024  addiu       $t4, $t4, 0x24
    ctx->pc = 0x16edbcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 36));
label_16edc0:
    // 0x16edc0: 0x0  nop
    ctx->pc = 0x16edc0u;
    // NOP
    // 0x16edc4: 0x0  nop
    ctx->pc = 0x16edc4u;
    // NOP
    // 0x16edc8: 0x0  nop
    ctx->pc = 0x16edc8u;
    // NOP
    // 0x16edcc: 0x0  nop
    ctx->pc = 0x16edccu;
    // NOP
    // 0x16edd0: 0x0  nop
    ctx->pc = 0x16edd0u;
    // NOP
    // 0x16edd4: 0x558dfffa  bnel        $t4, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16EDD4u;
    {
        const bool branch_taken_0x16edd4 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 13));
        if (branch_taken_0x16edd4) {
            ctx->pc = 0x16EDD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16EDD4u;
            // 0x16edd8: 0x258c0024  addiu       $t4, $t4, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16EDC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16edc0;
        }
    }
    ctx->pc = 0x16EDDCu;
label_16eddc:
    // 0x16eddc: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x16eddcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x16ede0: 0xad6e0000  sw          $t6, 0x0($t3)
    ctx->pc = 0x16ede0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
    // 0x16ede4: 0x14f7818  mult        $t7, $t2, $t7
    ctx->pc = 0x16ede4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x16ede8: 0xad6a0008  sw          $t2, 0x8($t3)
    ctx->pc = 0x16ede8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 10));
    // 0x16edec: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x16edecu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16edf0: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x16edf0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16edf4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16edf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x16edf8: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x16edf8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x16edfc: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x16EDFCu;
    {
        const bool branch_taken_0x16edfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EDFCu;
        // 0x16ee00: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16edfc) {
            ctx->pc = 0x16EE24u;
            goto label_16ee24;
        }
    }
    ctx->pc = 0x16EE04u;
    // 0x16ee04: 0x25ce0024  addiu       $t6, $t6, 0x24
    ctx->pc = 0x16ee04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 36));
label_16ee08:
    // 0x16ee08: 0x0  nop
    ctx->pc = 0x16ee08u;
    // NOP
    // 0x16ee0c: 0x0  nop
    ctx->pc = 0x16ee0cu;
    // NOP
    // 0x16ee10: 0x0  nop
    ctx->pc = 0x16ee10u;
    // NOP
    // 0x16ee14: 0x0  nop
    ctx->pc = 0x16ee14u;
    // NOP
    // 0x16ee18: 0x0  nop
    ctx->pc = 0x16ee18u;
    // NOP
    // 0x16ee1c: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16EE1Cu;
    {
        const bool branch_taken_0x16ee1c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x16EE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EE1Cu;
        // 0x16ee20: 0x25ce0024  addiu       $t6, $t6, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ee1c) {
            ctx->pc = 0x16EE08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ee08;
        }
    }
    ctx->pc = 0x16EE24u;
label_16ee24:
    // 0x16ee24: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x16ee24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x16ee28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16ee28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ee2c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x16ee2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16ee30: 0xc05d088  jal         func_174220
    ctx->pc = 0x16EE30u;
    SET_GPR_U32(ctx, 31, 0x16EE38u);
    ctx->pc = 0x16EE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EE30u;
    // 0x16ee34: 0x24c6abd0  addiu       $a2, $a2, -0x5430 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174220u, 0x16EE30u, 0x16EE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EE38u;
label_16ee38:
    // 0x16ee38: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x16ee38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x16ee3c: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x16ee3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x16ee40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16ee40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ee44: 0x24c6abe8  addiu       $a2, $a2, -0x5418
    ctx->pc = 0x16ee44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945768));
    // 0x16ee48: 0xc05d088  jal         func_174220
    ctx->pc = 0x16EE48u;
    SET_GPR_U32(ctx, 31, 0x16EE50u);
    ctx->pc = 0x16EE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EE48u;
    // 0x16ee4c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174220u, 0x16EE48u, 0x16EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EE50u;
label_16ee50:
    // 0x16ee50: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x16ee50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x16ee54: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x16ee54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x16ee58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16ee58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ee5c: 0x24c6ac00  addiu       $a2, $a2, -0x5400
    ctx->pc = 0x16ee5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945792));
    // 0x16ee60: 0xc05d088  jal         func_174220
    ctx->pc = 0x16EE60u;
    SET_GPR_U32(ctx, 31, 0x16EE68u);
    ctx->pc = 0x16EE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EE60u;
    // 0x16ee64: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174220u, 0x16EE60u, 0x16EE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EE68u;
label_16ee68:
    // 0x16ee68: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x16ee68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x16ee6c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16ee6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16ee70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ee70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ee74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16ee74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ee78: 0x3e00008  jr          $ra
    ctx->pc = 0x16EE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EE78u;
        // 0x16ee7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EE80u;
label_16ee80:
    // 0x16ee80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16ee80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16ee84: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16ee84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16ee88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16ee88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16ee8c: 0xac8f0020  sw          $t7, 0x20($a0)
    ctx->pc = 0x16ee8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 15));
    // 0x16ee90: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x16ee90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x16ee94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16ee94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ee98: 0x805bbc4  j           func_16EF10
    ctx->pc = 0x16EE98u;
    ctx->pc = 0x16EE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EE98u;
    // 0x16ee9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EF10u;
    sub_0016EF10_0x16ef10(rdram, ctx, runtime); return;
    ctx->pc = 0x16EEA0u;
label_16eea0:
    // 0x16eea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16eea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16eea4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x16eea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eea8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16eea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16eeac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x16eeacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eeb0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16eeb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16eeb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16eeb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16eeb8: 0x2490000c  addiu       $s0, $a0, 0xC
    ctx->pc = 0x16eeb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x16eebc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16eebcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eec0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x16eec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x16eec4: 0xc08987a  jal         func_2261E8
    ctx->pc = 0x16EEC4u;
    SET_GPR_U32(ctx, 31, 0x16EECCu);
    ctx->pc = 0x16EEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EEC4u;
    // 0x16eec8: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2261E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2261E8u, 0x16EEC4u, 0x16EECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EECCu;
label_16eecc:
    // 0x16eecc: 0x3c0e38e3  lui         $t6, 0x38E3
    ctx->pc = 0x16eeccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)14563 << 16));
    // 0x16eed0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x16eed0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16eed4: 0x144f0008  bne         $v0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x16EED4u;
    {
        const bool branch_taken_0x16eed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x16EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EED4u;
        // 0x16eed8: 0x35ce8e39  ori         $t6, $t6, 0x8E39 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)36409);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16eed4) {
            ctx->pc = 0x16EEF8u;
            goto label_16eef8;
        }
    }
    ctx->pc = 0x16EEDCu;
    // 0x16eedc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16eedcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16eee0:
    // 0x16eee0: 0xae2f001c  sw          $t7, 0x1C($s1)
    ctx->pc = 0x16eee0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 15));
    // 0x16eee4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16eee4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16eee8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16eee8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16eeec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16eeecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16eef0: 0x3e00008  jr          $ra
    ctx->pc = 0x16EEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EEF0u;
        // 0x16eef4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EEF8u;
label_16eef8:
    // 0x16eef8: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x16eef8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x16eefc: 0x4f7823  subu        $t7, $v0, $t7
    ctx->pc = 0x16eefcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x16ef00: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x16ef00u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x16ef04: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x16EF04u;
    {
        const bool branch_taken_0x16ef04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF04u;
        // 0x16ef08: 0x1ee7818  mult        $t7, $t7, $t6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ef04) {
            ctx->pc = 0x16EEE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16eee0;
        }
    }
    ctx->pc = 0x16EF0Cu;
    // 0x16ef0c: 0x0  nop
    ctx->pc = 0x16ef0cu;
    // NOP
    ctx->pc = 0x16ef10u;
}
