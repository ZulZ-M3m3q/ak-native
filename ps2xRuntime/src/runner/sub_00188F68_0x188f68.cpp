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

// Function: sub_00188F68
// Address: 0x188f68 - 0x1890d0
void sub_00188F68_0x188f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188F68_0x188f68");
#endif

    switch (ctx->pc) {
        case 0x188fb4u: goto label_188fb4;
        case 0x188fb8u: goto label_188fb8;
        case 0x188fd8u: goto label_188fd8;
        case 0x188fecu: goto label_188fec;
        case 0x189000u: goto label_189000;
        case 0x189010u: goto label_189010;
        case 0x18902cu: goto label_18902c;
        case 0x189034u: goto label_189034;
        case 0x189058u: goto label_189058;
        case 0x189060u: goto label_189060;
        case 0x18908cu: goto label_18908c;
        case 0x189098u: goto label_189098;
        case 0x1890a0u: goto label_1890a0;
        case 0x1890b8u: goto label_1890b8;
        default: break;
    }

    ctx->pc = 0x188f68u;

    // 0x188f68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x188f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x188f6c: 0x8f8e9b7c  lw          $t6, -0x6484($gp)
    ctx->pc = 0x188f6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941564)));
    // 0x188f70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x188f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x188f74: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x188f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x188f78: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x188f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x188f7c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x188f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188f80: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x188f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x188f84: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x188f84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188f88: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x188f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x188f8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x188f8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188f90: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x188f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x188f94: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x188f94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188f98: 0x11d1003f  beq         $t6, $s1, . + 4 + (0x3F << 2)
    ctx->pc = 0x188F98u;
    {
        const bool branch_taken_0x188f98 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 17));
        ctx->pc = 0x188F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188F98u;
        // 0x188f9c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188f98) {
            ctx->pc = 0x189098u;
            goto label_189098;
        }
    }
    ctx->pc = 0x188FA0u;
    // 0x188fa0: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x188fa0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x188fa4: 0x51e0001a  beql        $t7, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x188FA4u;
    {
        const bool branch_taken_0x188fa4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x188fa4) {
            ctx->pc = 0x188FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x188FA4u;
            // 0x188fa8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x189010u;
            goto label_189010;
        }
    }
    ctx->pc = 0x188FACu;
    // 0x188fac: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x188FACu;
    {
        const bool branch_taken_0x188fac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x188FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188FACu;
        // 0x188fb0: 0x8f8e9b70  lw          $t6, -0x6490($gp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188fac) {
            ctx->pc = 0x188FD8u;
            goto label_188fd8;
        }
    }
    ctx->pc = 0x188FB4u;
label_188fb4:
    // 0x188fb4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x188fb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_188fb8:
    // 0x188fb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x188fb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188fbc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x188fbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x188fc0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x188fc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188fc4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x188fc4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x188fc8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x188fc8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x188fcc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x188fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x188fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x188FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188FD0u;
        // 0x188fd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188FD8u;
label_188fd8:
    // 0x188fd8: 0xaf80a318  sw          $zero, -0x5CE8($gp)
    ctx->pc = 0x188fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943512), GPR_U32(ctx, 0));
    // 0x188fdc: 0xce782b  sltu        $t7, $a2, $t6
    ctx->pc = 0x188fdcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x188fe0: 0x1cf800a  movz        $s0, $t6, $t7
    ctx->pc = 0x188fe0u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
    // 0x188fe4: 0xc063c8e  jal         func_18F238
    ctx->pc = 0x188FE4u;
    SET_GPR_U32(ctx, 31, 0x188FECu);
    ctx->pc = 0x188FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188FE4u;
    // 0x188fe8: 0xaf90a31c  sw          $s0, -0x5CE4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943516), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F238u, 0x188FE4u, 0x188FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188FECu;
label_188fec:
    // 0x188fec: 0xaf82a320  sw          $v0, -0x5CE0($gp)
    ctx->pc = 0x188fecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943520), GPR_U32(ctx, 2));
    // 0x188ff0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x188ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188ff4: 0x8f86a31c  lw          $a2, -0x5CE4($gp)
    ctx->pc = 0x188ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943516)));
    // 0x188ff8: 0xc062370  jal         func_188DC0
    ctx->pc = 0x188FF8u;
    SET_GPR_U32(ctx, 31, 0x189000u);
    ctx->pc = 0x188FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188FF8u;
    // 0x188ffc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188DC0u, 0x188FF8u, 0x189000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189000u;
label_189000:
    // 0x189000: 0xaf82a328  sw          $v0, -0x5CD8($gp)
    ctx->pc = 0x189000u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943528), GPR_U32(ctx, 2));
    // 0x189004: 0xaf92a324  sw          $s2, -0x5CDC($gp)
    ctx->pc = 0x189004u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943524), GPR_U32(ctx, 18));
    // 0x189008: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x189008u;
    {
        const bool branch_taken_0x189008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18900Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189008u;
        // 0x18900c: 0xaf919b7c  sw          $s1, -0x6484($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941564), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189008) {
            ctx->pc = 0x188FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188fb4;
        }
    }
    ctx->pc = 0x189010u;
label_189010:
    // 0x189010: 0x11cf0006  beq         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x189010u;
    {
        const bool branch_taken_0x189010 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x189014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189010u;
        // 0x189014: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189010) {
            ctx->pc = 0x18902Cu;
            goto label_18902c;
        }
    }
    ctx->pc = 0x189018u;
    // 0x189018: 0x15cfffe7  bne         $t6, $t7, . + 4 + (-0x19 << 2)
    ctx->pc = 0x189018u;
    {
        const bool branch_taken_0x189018 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x18901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189018u;
        // 0x18901c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189018) {
            ctx->pc = 0x188FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188fb8;
        }
    }
    ctx->pc = 0x189020u;
    // 0x189020: 0xaf809b7c  sw          $zero, -0x6484($gp)
    ctx->pc = 0x189020u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941564), GPR_U32(ctx, 0));
    // 0x189024: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x189024u;
    {
        const bool branch_taken_0x189024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189024u;
        // 0x189028: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189024) {
            ctx->pc = 0x188FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188fb4;
        }
    }
    ctx->pc = 0x18902Cu;
label_18902c:
    // 0x18902c: 0xc062392  jal         func_188E48
    ctx->pc = 0x18902Cu;
    SET_GPR_U32(ctx, 31, 0x189034u);
    ctx->pc = 0x189030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18902Cu;
    // 0x189030: 0x8f84a32c  lw          $a0, -0x5CD4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943532)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188E48u, 0x18902Cu, 0x189034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189034u;
label_189034:
    // 0x189034: 0x1451ffdf  bne         $v0, $s1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x189034u;
    {
        const bool branch_taken_0x189034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x189038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189034u;
        // 0x189038: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189034) {
            ctx->pc = 0x188FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188fb4;
        }
    }
    ctx->pc = 0x18903Cu;
    // 0x18903c: 0x8f8fa318  lw          $t7, -0x5CE8($gp)
    ctx->pc = 0x18903cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943512)));
    // 0x189040: 0x8f8ca31c  lw          $t4, -0x5CE4($gp)
    ctx->pc = 0x189040u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943516)));
    // 0x189044: 0x1ec2021  addu        $a0, $t7, $t4
    ctx->pc = 0x189044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x189048: 0x90782b  sltu        $t7, $a0, $s0
    ctx->pc = 0x189048u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x18904c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x18904Cu;
    {
        const bool branch_taken_0x18904c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x189050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18904Cu;
        // 0x189050: 0xaf84a318  sw          $a0, -0x5CE8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943512), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18904c) {
            ctx->pc = 0x189060u;
            goto label_189060;
        }
    }
    ctx->pc = 0x189054u;
    // 0x189054: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x189054u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_189058:
    // 0x189058: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x189058u;
    {
        const bool branch_taken_0x189058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189058u;
        // 0x18905c: 0xaf8f9b7c  sw          $t7, -0x6484($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941564), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189058) {
            ctx->pc = 0x188FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188fb4;
        }
    }
    ctx->pc = 0x189060u;
label_189060:
    // 0x189060: 0x8f869b70  lw          $a2, -0x6490($gp)
    ctx->pc = 0x189060u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941552)));
    // 0x189064: 0x2046823  subu        $t5, $s0, $a0
    ctx->pc = 0x189064u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x189068: 0x8f8fa324  lw          $t7, -0x5CDC($gp)
    ctx->pc = 0x189068u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943524)));
    // 0x18906c: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x18906cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x189070: 0x1a6702b  sltu        $t6, $t5, $a2
    ctx->pc = 0x189070u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x189074: 0x8f85a320  lw          $a1, -0x5CE0($gp)
    ctx->pc = 0x189074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943520)));
    // 0x189078: 0x1ae300b  movn        $a2, $t5, $t6
    ctx->pc = 0x189078u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 13));
    // 0x18907c: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x18907cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x189080: 0xaf8fa324  sw          $t7, -0x5CDC($gp)
    ctx->pc = 0x189080u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943524), GPR_U32(ctx, 15));
    // 0x189084: 0xc062370  jal         func_188DC0
    ctx->pc = 0x189084u;
    SET_GPR_U32(ctx, 31, 0x18908Cu);
    ctx->pc = 0x189088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189084u;
    // 0x189088: 0xaf86a31c  sw          $a2, -0x5CE4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943516), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188DC0u, 0x189084u, 0x18908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18908Cu;
label_18908c:
    // 0x18908c: 0xaf82a328  sw          $v0, -0x5CD8($gp)
    ctx->pc = 0x18908cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943528), GPR_U32(ctx, 2));
    // 0x189090: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x189090u;
    {
        const bool branch_taken_0x189090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189090u;
        // 0x189094: 0xaf929b7c  sw          $s2, -0x6484($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941564), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189090) {
            ctx->pc = 0x188FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188fb4;
        }
    }
    ctx->pc = 0x189098u;
label_189098:
    // 0x189098: 0xc062384  jal         func_188E10
    ctx->pc = 0x189098u;
    SET_GPR_U32(ctx, 31, 0x1890A0u);
    ctx->pc = 0x18909Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189098u;
    // 0x18909c: 0x8f84a328  lw          $a0, -0x5CD8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943528)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188E10u, 0x189098u, 0x1890A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1890A0u;
label_1890a0:
    // 0x1890a0: 0x1451ffc5  bne         $v0, $s1, . + 4 + (-0x3B << 2)
    ctx->pc = 0x1890A0u;
    {
        const bool branch_taken_0x1890a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1890A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1890A0u;
        // 0x1890a4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1890a0) {
            ctx->pc = 0x188FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188fb8;
        }
    }
    ctx->pc = 0x1890A8u;
    // 0x1890a8: 0x8f84a320  lw          $a0, -0x5CE0($gp)
    ctx->pc = 0x1890a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943520)));
    // 0x1890ac: 0x8f85a324  lw          $a1, -0x5CDC($gp)
    ctx->pc = 0x1890acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943524)));
    // 0x1890b0: 0xc06238c  jal         func_188E30
    ctx->pc = 0x1890B0u;
    SET_GPR_U32(ctx, 31, 0x1890B8u);
    ctx->pc = 0x1890B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1890B0u;
    // 0x1890b4: 0x8f86a31c  lw          $a2, -0x5CE4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943516)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188E30u, 0x1890B0u, 0x1890B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1890B8u;
label_1890b8:
    // 0x1890b8: 0xaf82a32c  sw          $v0, -0x5CD4($gp)
    ctx->pc = 0x1890b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943532), GPR_U32(ctx, 2));
    // 0x1890bc: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1890BCu;
    {
        const bool branch_taken_0x1890bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1890C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1890BCu;
        // 0x1890c0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1890bc) {
            ctx->pc = 0x189058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189058;
        }
    }
    ctx->pc = 0x1890C4u;
    // 0x1890c4: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x1890C4u;
    {
        const bool branch_taken_0x1890c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1890C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1890C4u;
        // 0x1890c8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1890c4) {
            ctx->pc = 0x188FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188fb8;
        }
    }
    ctx->pc = 0x1890CCu;
    // 0x1890cc: 0x0  nop
    ctx->pc = 0x1890ccu;
    // NOP
    ctx->pc = 0x1890d0u;
}
