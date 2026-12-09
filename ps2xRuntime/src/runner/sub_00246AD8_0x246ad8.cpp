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

// Function: sub_00246AD8
// Address: 0x246ad8 - 0x246b40
void sub_00246AD8_0x246ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246AD8_0x246ad8");
#endif

    switch (ctx->pc) {
        case 0x246ad8u: goto label_246ad8;
        case 0x246adcu: goto label_246adc;
        case 0x246ae0u: goto label_246ae0;
        case 0x246ae4u: goto label_246ae4;
        case 0x246ae8u: goto label_246ae8;
        case 0x246aecu: goto label_246aec;
        case 0x246af0u: goto label_246af0;
        case 0x246af4u: goto label_246af4;
        case 0x246af8u: goto label_246af8;
        case 0x246afcu: goto label_246afc;
        case 0x246b00u: goto label_246b00;
        case 0x246b04u: goto label_246b04;
        case 0x246b08u: goto label_246b08;
        case 0x246b0cu: goto label_246b0c;
        case 0x246b10u: goto label_246b10;
        case 0x246b14u: goto label_246b14;
        case 0x246b18u: goto label_246b18;
        case 0x246b1cu: goto label_246b1c;
        case 0x246b20u: goto label_246b20;
        case 0x246b24u: goto label_246b24;
        case 0x246b28u: goto label_246b28;
        case 0x246b2cu: goto label_246b2c;
        case 0x246b30u: goto label_246b30;
        case 0x246b34u: goto label_246b34;
        case 0x246b38u: goto label_246b38;
        case 0x246b3cu: goto label_246b3c;
        default: break;
    }

    ctx->pc = 0x246ad8u;

label_246ad8:
    // 0x246ad8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x246ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_246adc:
    // 0x246adc: 0x8caf0040  lw          $t7, 0x40($a1)
    ctx->pc = 0x246adcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
label_246ae0:
    // 0x246ae0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x246ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_246ae4:
    // 0x246ae4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x246ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246ae8:
    // 0x246ae8: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x246ae8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_246aec:
    // 0x246aec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246aecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246af0:
    // 0x246af0: 0xc5f40128  lwc1        $f20, 0x128($t7)
    ctx->pc = 0x246af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_246af4:
    // 0x246af4: 0xc08f07c  jal         func_23C1F0
label_246af8:
    if (ctx->pc == 0x246AF8u) {
        ctx->pc = 0x246AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246AF4u;
        // 0x246af8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246AFCu;
        goto label_246afc;
    }
    ctx->pc = 0x246AF4u;
    SET_GPR_U32(ctx, 31, 0x246AFCu);
    ctx->pc = 0x246AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246AF4u;
    // 0x246af8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x246AF4u, 0x246AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246AFCu;
label_246afc:
    // 0x246afc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x246afcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_246b00:
    // 0x246b00: 0xe454000c  swc1        $f20, 0xC($v0)
    ctx->pc = 0x246b00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_246b04:
    // 0x246b04: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x246b04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_246b08:
    // 0x246b08: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x246b08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_246b0c:
    // 0x246b0c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x246b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_246b10:
    // 0x246b10: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x246b10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_246b14:
    // 0x246b14: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x246b14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_246b18:
    // 0x246b18: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x246b18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_246b1c:
    // 0x246b1c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x246b1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_246b20:
    // 0x246b20: 0x1c0f809  jalr        $t6
label_246b24:
    if (ctx->pc == 0x246B24u) {
        ctx->pc = 0x246B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B20u;
        // 0x246b24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246B28u;
        goto label_246b28;
    }
    ctx->pc = 0x246B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x246B28u);
        ctx->pc = 0x246B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B20u;
        // 0x246b24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246B20u, 0x246B28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246B28u;
label_246b28:
    // 0x246b28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x246b28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_246b2c:
    // 0x246b2c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x246b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_246b30:
    // 0x246b30: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x246b30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246b34:
    // 0x246b34: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x246b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_246b38:
    // 0x246b38: 0x3e00008  jr          $ra
label_246b3c:
    if (ctx->pc == 0x246B3Cu) {
        ctx->pc = 0x246B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B38u;
        // 0x246b3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246B40u;
        goto label_fallthrough_0x246b38;
    }
    ctx->pc = 0x246B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B38u;
        // 0x246b3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x246b38:
    ctx->pc = 0x246B40u;
}
