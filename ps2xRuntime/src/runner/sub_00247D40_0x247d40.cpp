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

// Function: sub_00247D40
// Address: 0x247d40 - 0x247da8
void sub_00247D40_0x247d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247D40_0x247d40");
#endif

    switch (ctx->pc) {
        case 0x247d40u: goto label_247d40;
        case 0x247d44u: goto label_247d44;
        case 0x247d48u: goto label_247d48;
        case 0x247d4cu: goto label_247d4c;
        case 0x247d50u: goto label_247d50;
        case 0x247d54u: goto label_247d54;
        case 0x247d58u: goto label_247d58;
        case 0x247d5cu: goto label_247d5c;
        case 0x247d60u: goto label_247d60;
        case 0x247d64u: goto label_247d64;
        case 0x247d68u: goto label_247d68;
        case 0x247d6cu: goto label_247d6c;
        case 0x247d70u: goto label_247d70;
        case 0x247d74u: goto label_247d74;
        case 0x247d78u: goto label_247d78;
        case 0x247d7cu: goto label_247d7c;
        case 0x247d80u: goto label_247d80;
        case 0x247d84u: goto label_247d84;
        case 0x247d88u: goto label_247d88;
        case 0x247d8cu: goto label_247d8c;
        case 0x247d90u: goto label_247d90;
        case 0x247d94u: goto label_247d94;
        case 0x247d98u: goto label_247d98;
        case 0x247d9cu: goto label_247d9c;
        case 0x247da0u: goto label_247da0;
        case 0x247da4u: goto label_247da4;
        default: break;
    }

    ctx->pc = 0x247d40u;

label_247d40:
    // 0x247d40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x247d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_247d44:
    // 0x247d44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x247d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247d48:
    // 0x247d48: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x247d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_247d4c:
    // 0x247d4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x247d4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_247d50:
    // 0x247d50: 0xc08f07c  jal         func_23C1F0
label_247d54:
    if (ctx->pc == 0x247D54u) {
        ctx->pc = 0x247D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D50u;
        // 0x247d54: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247D58u;
        goto label_247d58;
    }
    ctx->pc = 0x247D50u;
    SET_GPR_U32(ctx, 31, 0x247D58u);
    ctx->pc = 0x247D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247D50u;
    // 0x247d54: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247D50u, 0x247D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247D58u;
label_247d58:
    // 0x247d58: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247d58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247d5c:
    // 0x247d5c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x247d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_247d60:
    // 0x247d60: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x247d60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_247d64:
    // 0x247d64: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x247d64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_247d68:
    // 0x247d68: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x247d68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_247d6c:
    // 0x247d6c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x247d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_247d70:
    // 0x247d70: 0x25efb4dc  addiu       $t7, $t7, -0x4B24
    ctx->pc = 0x247d70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948060));
label_247d74:
    // 0x247d74: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x247d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_247d78:
    // 0x247d78: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x247d78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_247d7c:
    // 0x247d7c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x247d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_247d80:
    // 0x247d80: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x247d80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_247d84:
    // 0x247d84: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x247d84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247d88:
    // 0x247d88: 0x1c0f809  jalr        $t6
label_247d8c:
    if (ctx->pc == 0x247D8Cu) {
        ctx->pc = 0x247D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D88u;
        // 0x247d8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247D90u;
        goto label_247d90;
    }
    ctx->pc = 0x247D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x247D90u);
        ctx->pc = 0x247D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D88u;
        // 0x247d8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247D88u, 0x247D90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247D90u;
label_247d90:
    // 0x247d90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x247d90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_247d94:
    // 0x247d94: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x247d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247d98:
    // 0x247d98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247d98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247d9c:
    // 0x247d9c: 0x3e00008  jr          $ra
label_247da0:
    if (ctx->pc == 0x247DA0u) {
        ctx->pc = 0x247DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D9Cu;
        // 0x247da0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247DA4u;
        goto label_247da4;
    }
    ctx->pc = 0x247D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D9Cu;
        // 0x247da0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247DA4u;
label_247da4:
    // 0x247da4: 0x0  nop
    ctx->pc = 0x247da4u;
    // NOP
    ctx->pc = 0x247da8u;
}
