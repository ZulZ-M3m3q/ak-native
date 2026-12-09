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

// Function: sub_0024BFB0
// Address: 0x24bfb0 - 0x24c068
void sub_0024BFB0_0x24bfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BFB0_0x24bfb0");
#endif

    switch (ctx->pc) {
        case 0x24bfccu: goto label_24bfcc;
        case 0x24bff4u: goto label_24bff4;
        case 0x24c01cu: goto label_24c01c;
        case 0x24c040u: goto label_24c040;
        default: break;
    }

    ctx->pc = 0x24bfb0u;

    // 0x24bfb0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24bfb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24bfb4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x24bfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x24bfb8: 0x25ef8e10  addiu       $t7, $t7, -0x71F0
    ctx->pc = 0x24bfb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938128));
    // 0x24bfbc: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x24bfbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24bfc0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24bfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24bfc4: 0x248f0010  addiu       $t7, $a0, 0x10
    ctx->pc = 0x24bfc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x24bfc8: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bfc8u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bfcc:
    // 0x24bfcc: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bfccu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bfd0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bfd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bfd4: 0x0  nop
    ctx->pc = 0x24bfd4u;
    // NOP
    // 0x24bfd8: 0x0  nop
    ctx->pc = 0x24bfd8u;
    // NOP
    // 0x24bfdc: 0x0  nop
    ctx->pc = 0x24bfdcu;
    // NOP
    // 0x24bfe0: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BFE0u;
    {
        const bool branch_taken_0x24bfe0 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x24BFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BFE0u;
        // 0x24bfe4: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bfe0) {
            ctx->pc = 0x24BFCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bfcc;
        }
    }
    ctx->pc = 0x24BFE8u;
    // 0x24bfe8: 0x248f0040  addiu       $t7, $a0, 0x40
    ctx->pc = 0x24bfe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x24bfec: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x24bfecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24bff0: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bff0u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bff4:
    // 0x24bff4: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bff4u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bff8: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bff8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bffc: 0x0  nop
    ctx->pc = 0x24bffcu;
    // NOP
    // 0x24c000: 0x0  nop
    ctx->pc = 0x24c000u;
    // NOP
    // 0x24c004: 0x0  nop
    ctx->pc = 0x24c004u;
    // NOP
    // 0x24c008: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24C008u;
    {
        const bool branch_taken_0x24c008 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x24C00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C008u;
        // 0x24c00c: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c008) {
            ctx->pc = 0x24BFF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bff4;
        }
    }
    ctx->pc = 0x24C010u;
    // 0x24c010: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x24c010u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24c014: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x24c014u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c018: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x24c018u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_24c01c:
    // 0x24c01c: 0xe5e00078  swc1        $f0, 0x78($t7)
    ctx->pc = 0x24c01cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 120), bits); }
    // 0x24c020: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24c020u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24c024: 0xe5e00074  swc1        $f0, 0x74($t7)
    ctx->pc = 0x24c024u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 116), bits); }
    // 0x24c028: 0xe5e00070  swc1        $f0, 0x70($t7)
    ctx->pc = 0x24c028u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 112), bits); }
    // 0x24c02c: 0x0  nop
    ctx->pc = 0x24c02cu;
    // NOP
    // 0x24c030: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24C030u;
    {
        const bool branch_taken_0x24c030 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x24C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C030u;
        // 0x24c034: 0x25ef000c  addiu       $t7, $t7, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c030) {
            ctx->pc = 0x24C01Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c01c;
        }
    }
    ctx->pc = 0x24C038u;
    // 0x24c038: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x24c038u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24c03c: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x24c03cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_24c040:
    // 0x24c040: 0xe48000d8  swc1        $f0, 0xD8($a0)
    ctx->pc = 0x24c040u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 216), bits); }
    // 0x24c044: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x24c044u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x24c048: 0xe48000d4  swc1        $f0, 0xD4($a0)
    ctx->pc = 0x24c048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 212), bits); }
    // 0x24c04c: 0xe48000d0  swc1        $f0, 0xD0($a0)
    ctx->pc = 0x24c04cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 208), bits); }
    // 0x24c050: 0x0  nop
    ctx->pc = 0x24c050u;
    // NOP
    // 0x24c054: 0x5e1fffa  bgez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24C054u;
    {
        const bool branch_taken_0x24c054 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x24C058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C054u;
        // 0x24c058: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c054) {
            ctx->pc = 0x24C040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c040;
        }
    }
    ctx->pc = 0x24C05Cu;
    // 0x24c05c: 0x3e00008  jr          $ra
    ctx->pc = 0x24C05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C05Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C064u;
    // 0x24c064: 0x0  nop
    ctx->pc = 0x24c064u;
    // NOP
    ctx->pc = 0x24c068u;
}
