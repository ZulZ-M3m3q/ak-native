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

// Function: sub_00247DA8
// Address: 0x247da8 - 0x247e10
void sub_00247DA8_0x247da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247DA8_0x247da8");
#endif

    switch (ctx->pc) {
        case 0x247da8u: goto label_247da8;
        case 0x247dacu: goto label_247dac;
        case 0x247db0u: goto label_247db0;
        case 0x247db4u: goto label_247db4;
        case 0x247db8u: goto label_247db8;
        case 0x247dbcu: goto label_247dbc;
        case 0x247dc0u: goto label_247dc0;
        case 0x247dc4u: goto label_247dc4;
        case 0x247dc8u: goto label_247dc8;
        case 0x247dccu: goto label_247dcc;
        case 0x247dd0u: goto label_247dd0;
        case 0x247dd4u: goto label_247dd4;
        case 0x247dd8u: goto label_247dd8;
        case 0x247ddcu: goto label_247ddc;
        case 0x247de0u: goto label_247de0;
        case 0x247de4u: goto label_247de4;
        case 0x247de8u: goto label_247de8;
        case 0x247decu: goto label_247dec;
        case 0x247df0u: goto label_247df0;
        case 0x247df4u: goto label_247df4;
        case 0x247df8u: goto label_247df8;
        case 0x247dfcu: goto label_247dfc;
        case 0x247e00u: goto label_247e00;
        case 0x247e04u: goto label_247e04;
        case 0x247e08u: goto label_247e08;
        case 0x247e0cu: goto label_247e0c;
        default: break;
    }

    ctx->pc = 0x247da8u;

label_247da8:
    // 0x247da8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x247da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_247dac:
    // 0x247dac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x247dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247db0:
    // 0x247db0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x247db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_247db4:
    // 0x247db4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x247db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_247db8:
    // 0x247db8: 0xc08f07c  jal         func_23C1F0
label_247dbc:
    if (ctx->pc == 0x247DBCu) {
        ctx->pc = 0x247DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247DB8u;
        // 0x247dbc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247DC0u;
        goto label_247dc0;
    }
    ctx->pc = 0x247DB8u;
    SET_GPR_U32(ctx, 31, 0x247DC0u);
    ctx->pc = 0x247DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247DB8u;
    // 0x247dbc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247DB8u, 0x247DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247DC0u;
label_247dc0:
    // 0x247dc0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247dc4:
    // 0x247dc4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x247dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_247dc8:
    // 0x247dc8: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x247dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_247dcc:
    // 0x247dcc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x247dccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_247dd0:
    // 0x247dd0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x247dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_247dd4:
    // 0x247dd4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x247dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_247dd8:
    // 0x247dd8: 0x25efb4e0  addiu       $t7, $t7, -0x4B20
    ctx->pc = 0x247dd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948064));
label_247ddc:
    // 0x247ddc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x247ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_247de0:
    // 0x247de0: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x247de0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_247de4:
    // 0x247de4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x247de4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_247de8:
    // 0x247de8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x247de8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_247dec:
    // 0x247dec: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x247decu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247df0:
    // 0x247df0: 0x1c0f809  jalr        $t6
label_247df4:
    if (ctx->pc == 0x247DF4u) {
        ctx->pc = 0x247DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247DF0u;
        // 0x247df4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247DF8u;
        goto label_247df8;
    }
    ctx->pc = 0x247DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x247DF8u);
        ctx->pc = 0x247DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247DF0u;
        // 0x247df4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247DF0u, 0x247DF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247DF8u;
label_247df8:
    // 0x247df8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x247df8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_247dfc:
    // 0x247dfc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x247dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247e00:
    // 0x247e00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247e00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247e04:
    // 0x247e04: 0x3e00008  jr          $ra
label_247e08:
    if (ctx->pc == 0x247E08u) {
        ctx->pc = 0x247E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247E04u;
        // 0x247e08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247E0Cu;
        goto label_247e0c;
    }
    ctx->pc = 0x247E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247E04u;
        // 0x247e08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247E0Cu;
label_247e0c:
    // 0x247e0c: 0x0  nop
    ctx->pc = 0x247e0cu;
    // NOP
    ctx->pc = 0x247e10u;
}
