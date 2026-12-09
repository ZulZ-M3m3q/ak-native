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

// Function: sub_0024BEB8
// Address: 0x24beb8 - 0x24bf90
void sub_0024BEB8_0x24beb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BEB8_0x24beb8");
#endif

    switch (ctx->pc) {
        case 0x24bed4u: goto label_24bed4;
        case 0x24bedcu: goto label_24bedc;
        case 0x24bf1cu: goto label_24bf1c;
        case 0x24bf2cu: goto label_24bf2c;
        case 0x24bf60u: goto label_24bf60;
        case 0x24bf6cu: goto label_24bf6c;
        default: break;
    }

    ctx->pc = 0x24beb8u;

    // 0x24beb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24beb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24bebc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24bebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24bec0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24bec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24bec4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24bec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24bec8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24bec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24becc: 0xc092fec  jal         func_24BFB0
    ctx->pc = 0x24BECCu;
    SET_GPR_U32(ctx, 31, 0x24BED4u);
    ctx->pc = 0x24BED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BECCu;
    // 0x24bed0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BFB0u, 0x24BECCu, 0x24BED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BED4u;
label_24bed4:
    // 0x24bed4: 0xc09301a  jal         func_24C068
    ctx->pc = 0x24BED4u;
    SET_GPR_U32(ctx, 31, 0x24BEDCu);
    ctx->pc = 0x24BED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BED4u;
    // 0x24bed8: 0x26040130  addiu       $a0, $s0, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C068u, 0x24BED4u, 0x24BEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BEDCu;
label_24bedc:
    // 0x24bedc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24bedcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24bee0: 0xae0001f4  sw          $zero, 0x1F4($s0)
    ctx->pc = 0x24bee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 500), GPR_U32(ctx, 0));
    // 0x24bee4: 0x25ef8db0  addiu       $t7, $t7, -0x7250
    ctx->pc = 0x24bee4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938032));
    // 0x24bee8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x24bee8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24beec: 0xae0f01f0  sw          $t7, 0x1F0($s0)
    ctx->pc = 0x24beecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 496), GPR_U32(ctx, 15));
    // 0x24bef0: 0x260e0200  addiu       $t6, $s0, 0x200
    ctx->pc = 0x24bef0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x24bef4: 0x260d0220  addiu       $t5, $s0, 0x220
    ctx->pc = 0x24bef4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 544));
    // 0x24bef8: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x24bef8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24befc: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x24befcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x24bf00: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24bf00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24bf04: 0x25ef8d80  addiu       $t7, $t7, -0x7280
    ctx->pc = 0x24bf04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937984));
    // 0x24bf08: 0xe5c00010  swc1        $f0, 0x10($t6)
    ctx->pc = 0x24bf08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 16), bits); }
    // 0x24bf0c: 0xae0f0200  sw          $t7, 0x200($s0)
    ctx->pc = 0x24bf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 512), GPR_U32(ctx, 15));
    // 0x24bf10: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x24bf10u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24bf14: 0xe5c00018  swc1        $f0, 0x18($t6)
    ctx->pc = 0x24bf14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 24), bits); }
    // 0x24bf18: 0xe5c00014  swc1        $f0, 0x14($t6)
    ctx->pc = 0x24bf18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 20), bits); }
label_24bf1c:
    // 0x24bf1c: 0xada00020  sw          $zero, 0x20($t5)
    ctx->pc = 0x24bf1cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 0));
    // 0x24bf20: 0x1a0782d  daddu       $t7, $t5, $zero
    ctx->pc = 0x24bf20u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf24: 0xada00024  sw          $zero, 0x24($t5)
    ctx->pc = 0x24bf24u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 36), GPR_U32(ctx, 0));
    // 0x24bf28: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x24bf28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_24bf2c:
    // 0x24bf2c: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x24bf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x24bf30: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bf30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bf34: 0x0  nop
    ctx->pc = 0x24bf34u;
    // NOP
    // 0x24bf38: 0x0  nop
    ctx->pc = 0x24bf38u;
    // NOP
    // 0x24bf3c: 0x0  nop
    ctx->pc = 0x24bf3cu;
    // NOP
    // 0x24bf40: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BF40u;
    {
        const bool branch_taken_0x24bf40 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x24BF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BF40u;
        // 0x24bf44: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bf40) {
            ctx->pc = 0x24BF2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bf2c;
        }
    }
    ctx->pc = 0x24BF48u;
    // 0x24bf48: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x24bf48u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x24bf4c: 0x158bfff3  bne         $t4, $t3, . + 4 + (-0xD << 2)
    ctx->pc = 0x24BF4Cu;
    {
        const bool branch_taken_0x24bf4c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        ctx->pc = 0x24BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BF4Cu;
        // 0x24bf50: 0x25ad0028  addiu       $t5, $t5, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bf4c) {
            ctx->pc = 0x24BF1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bf1c;
        }
    }
    ctx->pc = 0x24BF54u;
    // 0x24bf54: 0x261002a0  addiu       $s0, $s0, 0x2A0
    ctx->pc = 0x24bf54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 672));
    // 0x24bf58: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x24bf58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24bf5c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x24bf5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_24bf60:
    // 0x24bf60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24bf60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf64: 0xc067296  jal         func_19CA58
    ctx->pc = 0x24BF64u;
    SET_GPR_U32(ctx, 31, 0x24BF6Cu);
    ctx->pc = 0x24BF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BF64u;
    // 0x24bf68: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CA58u, 0x24BF64u, 0x24BF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF6Cu;
label_24bf6c:
    // 0x24bf6c: 0x1632fffc  bne         $s1, $s2, . + 4 + (-0x4 << 2)
    ctx->pc = 0x24BF6Cu;
    {
        const bool branch_taken_0x24bf6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x24BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BF6Cu;
        // 0x24bf70: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bf6c) {
            ctx->pc = 0x24BF60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bf60;
        }
    }
    ctx->pc = 0x24BF74u;
    // 0x24bf74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24bf74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24bf78: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24bf78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24bf7c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24bf7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24bf80: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24bf80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24bf84: 0x3e00008  jr          $ra
    ctx->pc = 0x24BF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BF84u;
        // 0x24bf88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BF8Cu;
    // 0x24bf8c: 0x0  nop
    ctx->pc = 0x24bf8cu;
    // NOP
    ctx->pc = 0x24bf90u;
}
