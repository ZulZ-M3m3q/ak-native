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

// Function: sub_001C0F08
// Address: 0x1c0f08 - 0x1c0fc0
void sub_001C0F08_0x1c0f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0F08_0x1c0f08");
#endif

    switch (ctx->pc) {
        case 0x1c0f3cu: goto label_1c0f3c;
        case 0x1c0f54u: goto label_1c0f54;
        case 0x1c0f6cu: goto label_1c0f6c;
        case 0x1c0f88u: goto label_1c0f88;
        case 0x1c0fa4u: goto label_1c0fa4;
        default: break;
    }

    ctx->pc = 0x1c0f08u;

    // 0x1c0f08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c0f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c0f0c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c0f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c0f10: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c0f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1c0f14: 0x25ed3c40  addiu       $t5, $t7, 0x3C40
    ctx->pc = 0x1c0f14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
    // 0x1c0f18: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c0f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1c0f1c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1c0f1cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f20: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1c0f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1c0f24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c0f24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f28: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c0f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1c0f2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c0f2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f30: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1c0f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1c0f34: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1c0f34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f38: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x1c0f38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
label_1c0f3c:
    // 0x1c0f3c: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1c0f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1c0f40: 0x15e00018  bnez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C0F40u;
    {
        const bool branch_taken_0x1c0f40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0F40u;
        // 0x1c0f44: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0f40) {
            ctx->pc = 0x1C0FA4u;
            goto label_1c0fa4;
        }
    }
    ctx->pc = 0x1C0F48u;
    // 0x1c0f48: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c0f48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0f4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c0f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f50: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x1c0f50u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
label_1c0f54:
    // 0x1c0f54: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c0f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c0f58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c0f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c0f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f60: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c0f60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f64: 0xc070adc  jal         func_1C2B70
    ctx->pc = 0x1C0F64u;
    SET_GPR_U32(ctx, 31, 0x1C0F6Cu);
    ctx->pc = 0x1C0F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0F64u;
    // 0x1c0f68: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2B70u, 0x1C0F64u, 0x1C0F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0F6Cu;
label_1c0f6c:
    // 0x1c0f6c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1c0f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0f70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c0f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c0f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f78: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1c0f78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f7c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1c0f7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f80: 0xc07105e  jal         func_1C4178
    ctx->pc = 0x1C0F80u;
    SET_GPR_U32(ctx, 31, 0x1C0F88u);
    ctx->pc = 0x1C0F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0F80u;
    // 0x1c0f84: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4178u, 0x1C0F80u, 0x1C0F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0F88u;
label_1c0f88:
    // 0x1c0f88: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c0f88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0f8c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c0f8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c0f90: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c0f90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c0f94: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c0f94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c0f98: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1c0f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c0f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0F9Cu;
        // 0x1c0fa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0FA4u;
label_1c0fa4:
    // 0x1c0fa4: 0x24a50c00  addiu       $a1, $a1, 0xC00
    ctx->pc = 0x1c0fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3072));
    // 0x1c0fa8: 0x2dcf0004  sltiu       $t7, $t6, 0x4
    ctx->pc = 0x1c0fa8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c0fac: 0x15e0ffe3  bnez        $t7, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1C0FACu;
    {
        const bool branch_taken_0x1c0fac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0FACu;
        // 0x1c0fb0: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0fac) {
            ctx->pc = 0x1C0F3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0f3c;
        }
    }
    ctx->pc = 0x1C0FB4u;
    // 0x1c0fb4: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1C0FB4u;
    {
        const bool branch_taken_0x1c0fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0FB4u;
        // 0x1c0fb8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0fb4) {
            ctx->pc = 0x1C0F54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0f54;
        }
    }
    ctx->pc = 0x1C0FBCu;
    // 0x1c0fbc: 0x0  nop
    ctx->pc = 0x1c0fbcu;
    // NOP
    ctx->pc = 0x1c0fc0u;
}
