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

// Function: sub_00192AC8
// Address: 0x192ac8 - 0x192b38
void sub_00192AC8_0x192ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192AC8_0x192ac8");
#endif

    switch (ctx->pc) {
        case 0x192afcu: goto label_192afc;
        case 0x192b00u: goto label_192b00;
        case 0x192b0cu: goto label_192b0c;
        case 0x192b20u: goto label_192b20;
        case 0x192b2cu: goto label_192b2c;
        default: break;
    }

    ctx->pc = 0x192ac8u;

    // 0x192ac8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x192acc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x192accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x192ad0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x192ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x192ad4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x192ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ad8: 0x8c8f00b0  lw          $t7, 0xB0($a0)
    ctx->pc = 0x192ad8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x192adc: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x192ADCu;
    {
        const bool branch_taken_0x192adc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x192AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192ADCu;
        // 0x192ae0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192adc) {
            ctx->pc = 0x192B0Cu;
            goto label_192b0c;
        }
    }
    ctx->pc = 0x192AE4u;
    // 0x192ae4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x192ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x192ae8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x192ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x192aec: 0x25efb82c  addiu       $t7, $t7, -0x47D4
    ctx->pc = 0x192aecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948908));
    // 0x192af0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x192af0u;
    { uint32_t bits = FAST_READ32(0x37B82Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192af4: 0xc064d5e  jal         func_193578
    ctx->pc = 0x192AF4u;
    SET_GPR_U32(ctx, 31, 0x192AFCu);
    ctx->pc = 0x192AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192AF4u;
    // 0x192af8: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x193578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193578u, 0x192AF4u, 0x192AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192AFCu;
label_192afc:
    // 0x192afc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x192afcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_192b00:
    // 0x192b00: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x192b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x192b04: 0x3e00008  jr          $ra
    ctx->pc = 0x192B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192B04u;
        // 0x192b08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192B0Cu;
label_192b0c:
    // 0x192b0c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x192b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x192b10: 0x25efb82c  addiu       $t7, $t7, -0x47D4
    ctx->pc = 0x192b10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948908));
    // 0x192b14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x192b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192b18: 0xc064cc0  jal         func_193300
    ctx->pc = 0x192B18u;
    SET_GPR_U32(ctx, 31, 0x192B20u);
    ctx->pc = 0x192B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192B18u;
    // 0x192b1c: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x193300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193300u, 0x192B18u, 0x192B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192B20u;
label_192b20:
    // 0x192b20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x192b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192b24: 0xc064cc4  jal         func_193310
    ctx->pc = 0x192B24u;
    SET_GPR_U32(ctx, 31, 0x192B2Cu);
    ctx->pc = 0x192B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192B24u;
    // 0x192b28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193310u, 0x192B24u, 0x192B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192B2Cu;
label_192b2c:
    // 0x192b2c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x192B2Cu;
    {
        const bool branch_taken_0x192b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192B2Cu;
        // 0x192b30: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192b2c) {
            ctx->pc = 0x192B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192b00;
        }
    }
    ctx->pc = 0x192B34u;
    // 0x192b34: 0x0  nop
    ctx->pc = 0x192b34u;
    // NOP
    ctx->pc = 0x192b38u;
}
