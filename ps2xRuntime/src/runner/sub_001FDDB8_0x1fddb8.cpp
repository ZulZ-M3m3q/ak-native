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

// Function: sub_001FDDB8
// Address: 0x1fddb8 - 0x1fdec8
void sub_001FDDB8_0x1fddb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDDB8_0x1fddb8");
#endif

    switch (ctx->pc) {
        case 0x1fde20u: goto label_1fde20;
        case 0x1fde30u: goto label_1fde30;
        case 0x1fde48u: goto label_1fde48;
        case 0x1fde70u: goto label_1fde70;
        case 0x1fde8cu: goto label_1fde8c;
        case 0x1fdeb4u: goto label_1fdeb4;
        default: break;
    }

    ctx->pc = 0x1fddb8u;

    // 0x1fddb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1fddb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1fddbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fddbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fddc0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fddc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fddc4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fddc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fddc8: 0xc59018  mult        $s2, $a2, $a1
    ctx->pc = 0x1fddc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x1fddcc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1fddccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1fddd0: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1fddd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1fddd4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1fddd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fddd8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fddd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fdddc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1fdddcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdde0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1fdde0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1fdde4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1fdde4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1fdde8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1fdde8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1fddec: 0x12400027  beqz        $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x1FDDECu;
    {
        const bool branch_taken_0x1fddec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDDECu;
        // 0x1fddf0: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fddec) {
            ctx->pc = 0x1FDE8Cu;
            goto label_1fde8c;
        }
    }
    ctx->pc = 0x1FDDF4u;
    // 0x1fddf4: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x1fddf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1fddf8: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FDDF8u;
    {
        const bool branch_taken_0x1fddf8 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1FDDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDDF8u;
        // 0x1fddfc: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fddf8) {
            ctx->pc = 0x1FDE0Cu;
            goto label_1fde0c;
        }
    }
    ctx->pc = 0x1FDE00u;
    // 0x1fde00: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x1fde00u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x1fde04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1fde04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fde08: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1fde08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1fde0c:
    // 0x1fde0c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1fde0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fde10: 0xd2782b  sltu        $t7, $a2, $s2
    ctx->pc = 0x1fde10u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1fde14: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x1FDE14u;
    {
        const bool branch_taken_0x1fde14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE14u;
        // 0x1fde18: 0x240b02d  daddu       $s6, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fde14) {
            ctx->pc = 0x1FDE60u;
            goto label_1fde60;
        }
    }
    ctx->pc = 0x1FDE1Cu;
    // 0x1fde1c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1fde1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fde20:
    // 0x1fde20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1fde20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fde24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1fde24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fde28: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1FDE28u;
    SET_GPR_U32(ctx, 31, 0x1FDE30u);
    ctx->pc = 0x1FDE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDE28u;
    // 0x1fde2c: 0x2509023  subu        $s2, $s2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1FDE28u, 0x1FDE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDE30u;
label_1fde30:
    // 0x1fde30: 0x2709821  addu        $s3, $s3, $s0
    ctx->pc = 0x1fde30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1fde34: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1fde34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1fde38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fde38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fde3c: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1fde3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1fde40: 0xc08025e  jal         func_200978
    ctx->pc = 0x1FDE40u;
    SET_GPR_U32(ctx, 31, 0x1FDE48u);
    ctx->pc = 0x1FDE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDE40u;
    // 0x1fde44: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200978u, 0x1FDE40u, 0x1FDE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDE48u;
label_1fde48:
    // 0x1fde48: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1FDE48u;
    {
        const bool branch_taken_0x1fde48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE48u;
        // 0x1fde4c: 0x2d27823  subu        $t7, $s6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fde48) {
            ctx->pc = 0x1FDEB4u;
            goto label_1fdeb4;
        }
    }
    ctx->pc = 0x1FDE50u;
    // 0x1fde50: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x1fde50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1fde54: 0x212782b  sltu        $t7, $s0, $s2
    ctx->pc = 0x1fde54u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1fde58: 0x55e0fff1  bnel        $t7, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x1FDE58u;
    {
        const bool branch_taken_0x1fde58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fde58) {
            ctx->pc = 0x1FDE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDE58u;
            // 0x1fde5c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fde20;
        }
    }
    ctx->pc = 0x1FDE60u;
label_1fde60:
    // 0x1fde60: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1fde60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1fde64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1fde64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fde68: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1FDE68u;
    SET_GPR_U32(ctx, 31, 0x1FDE70u);
    ctx->pc = 0x1FDE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDE68u;
    // 0x1fde6c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1FDE68u, 0x1FDE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDE70u;
label_1fde70:
    // 0x1fde70: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x1fde70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1fde74: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1fde74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fde78: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1fde78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1fde7c: 0x1d27023  subu        $t6, $t6, $s2
    ctx->pc = 0x1fde7cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x1fde80: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x1fde80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1fde84: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x1fde84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
    // 0x1fde88: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1fde88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_1fde8c:
    // 0x1fde8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fde8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fde90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fde90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fde94: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fde94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fde98: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1fde98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fde9c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1fde9cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fdea0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1fdea0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fdea4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1fdea4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fdea8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1fdea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fdeac: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDEACu;
        // 0x1fdeb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDEB4u;
label_1fdeb4:
    // 0x1fdeb4: 0x1f4001b  divu        $zero, $t7, $s4
    ctx->pc = 0x1fdeb4u;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x1fdeb8: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FDEB8u;
    {
        const bool branch_taken_0x1fdeb8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdeb8) {
            ctx->pc = 0x1FDEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDEB8u;
            // 0x1fdebc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDEC0u;
            goto label_1fdec0;
        }
    }
    ctx->pc = 0x1FDEC0u;
label_1fdec0:
    // 0x1fdec0: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1FDEC0u;
    {
        const bool branch_taken_0x1fdec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDEC0u;
        // 0x1fdec4: 0x1012  mflo        $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->lo);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdec0) {
            ctx->pc = 0x1FDE8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fde8c;
        }
    }
    ctx->pc = 0x1FDEC8u;
}
