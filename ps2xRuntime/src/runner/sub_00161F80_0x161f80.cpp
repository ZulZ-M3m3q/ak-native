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

// Function: sub_00161F80
// Address: 0x161f80 - 0x162040
void sub_00161F80_0x161f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161F80_0x161f80");
#endif

    switch (ctx->pc) {
        case 0x161fc0u: goto label_161fc0;
        case 0x161fc4u: goto label_161fc4;
        case 0x161fe0u: goto label_161fe0;
        case 0x161fe8u: goto label_161fe8;
        case 0x162004u: goto label_162004;
        case 0x162024u: goto label_162024;
        case 0x162034u: goto label_162034;
        default: break;
    }

    ctx->pc = 0x161f80u;

    // 0x161f80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x161f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x161f84: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x161f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x161f88: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x161f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x161f8c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x161f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x161f90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x161f90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161f94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161f98: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x161f98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161f9c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x161f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x161fa0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x161fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x161fa4: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x161FA4u;
    {
        const bool branch_taken_0x161fa4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x161FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161FA4u;
        // 0x161fa8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161fa4) {
            ctx->pc = 0x161FB8u;
            goto label_161fb8;
        }
    }
    ctx->pc = 0x161FACu;
    // 0x161fac: 0x8e4f002c  lw          $t7, 0x2C($s2)
    ctx->pc = 0x161facu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x161fb0: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x161FB0u;
    {
        const bool branch_taken_0x161fb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x161FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161FB0u;
        // 0x161fb4: 0x2404fffd  addiu       $a0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161fb0) {
            ctx->pc = 0x161FE0u;
            goto label_161fe0;
        }
    }
    ctx->pc = 0x161FB8u;
label_161fb8:
    // 0x161fb8: 0xc05841e  jal         func_161078
    ctx->pc = 0x161FB8u;
    SET_GPR_U32(ctx, 31, 0x161FC0u);
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161FB8u, 0x161FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161FC0u;
label_161fc0:
    // 0x161fc0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x161fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_161fc4:
    // 0x161fc4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161fc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161fc8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x161fc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161fcc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x161fccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161fd0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x161fd0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161fd4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x161fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x161fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x161FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161FD8u;
        // 0x161fdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161FE0u;
label_161fe0:
    // 0x161fe0: 0xc058422  jal         func_161088
    ctx->pc = 0x161FE0u;
    SET_GPR_U32(ctx, 31, 0x161FE8u);
    ctx->pc = 0x161FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161FE0u;
    // 0x161fe4: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x161FE0u, 0x161FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161FE8u;
label_161fe8:
    // 0x161fe8: 0x51782b  sltu        $t7, $v0, $s1
    ctx->pc = 0x161fe8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x161fec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x161fecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161ff0: 0x4f880b  movn        $s1, $v0, $t7
    ctx->pc = 0x161ff0u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x161ff4: 0x26440090  addiu       $a0, $s2, 0x90
    ctx->pc = 0x161ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 144));
    // 0x161ff8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x161ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161ffc: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x161FFCu;
    SET_GPR_U32(ctx, 31, 0x162004u);
    ctx->pc = 0x162000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161FFCu;
    // 0x162000: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x161FFCu, 0x162004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162004u;
label_162004:
    // 0x162004: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x162004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x162008: 0x2113023  subu        $a2, $s0, $s1
    ctx->pc = 0x162008u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x16200c: 0x24840090  addiu       $a0, $a0, 0x90
    ctx->pc = 0x16200cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
    // 0x162010: 0x230802b  sltu        $s0, $s1, $s0
    ctx->pc = 0x162010u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x162014: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x162014u;
    {
        const bool branch_taken_0x162014 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x162018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162014u;
        // 0x162018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162014) {
            ctx->pc = 0x162024u;
            goto label_162024;
        }
    }
    ctx->pc = 0x16201Cu;
    // 0x16201c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x16201Cu;
    SET_GPR_U32(ctx, 31, 0x162024u);
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x16201Cu, 0x162024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162024u;
label_162024:
    // 0x162024: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x162024u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162028: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x162028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16202c: 0xc05841e  jal         func_161078
    ctx->pc = 0x16202Cu;
    SET_GPR_U32(ctx, 31, 0x162034u);
    ctx->pc = 0x162030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16202Cu;
    // 0x162030: 0xae4f0008  sw          $t7, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x16202Cu, 0x162034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162034u;
label_162034:
    // 0x162034: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x162034u;
    {
        const bool branch_taken_0x162034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162034u;
        // 0x162038: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162034) {
            ctx->pc = 0x161FC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161fc4;
        }
    }
    ctx->pc = 0x16203Cu;
    // 0x16203c: 0x0  nop
    ctx->pc = 0x16203cu;
    // NOP
    ctx->pc = 0x162040u;
}
