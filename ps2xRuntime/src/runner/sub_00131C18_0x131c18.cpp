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

// Function: sub_00131C18
// Address: 0x131c18 - 0x131c68
void sub_00131C18_0x131c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131C18_0x131c18");
#endif

    switch (ctx->pc) {
        case 0x131c18u: goto label_131c18;
        case 0x131c1cu: goto label_131c1c;
        case 0x131c20u: goto label_131c20;
        case 0x131c24u: goto label_131c24;
        case 0x131c28u: goto label_131c28;
        case 0x131c2cu: goto label_131c2c;
        case 0x131c30u: goto label_131c30;
        case 0x131c34u: goto label_131c34;
        case 0x131c38u: goto label_131c38;
        case 0x131c3cu: goto label_131c3c;
        case 0x131c40u: goto label_131c40;
        case 0x131c44u: goto label_131c44;
        case 0x131c48u: goto label_131c48;
        case 0x131c4cu: goto label_131c4c;
        case 0x131c50u: goto label_131c50;
        case 0x131c54u: goto label_131c54;
        case 0x131c58u: goto label_131c58;
        case 0x131c5cu: goto label_131c5c;
        case 0x131c60u: goto label_131c60;
        case 0x131c64u: goto label_131c64;
        default: break;
    }

    ctx->pc = 0x131c18u;

label_131c18:
    // 0x131c18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x131c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_131c1c:
    // 0x131c1c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x131c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_131c20:
    // 0x131c20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x131c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_131c24:
    // 0x131c24: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x131c24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_131c28:
    // 0x131c28: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x131c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_131c2c:
    // 0x131c2c: 0x40f809  jalr        $v0
label_131c30:
    if (ctx->pc == 0x131C30u) {
        ctx->pc = 0x131C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C2Cu;
        // 0x131c30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131C34u;
        goto label_131c34;
    }
    ctx->pc = 0x131C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x131C34u);
        ctx->pc = 0x131C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C2Cu;
        // 0x131c30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131C2Cu, 0x131C34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131C34u;
label_131c34:
    // 0x131c34: 0xc04df66  jal         func_137D98
label_131c38:
    if (ctx->pc == 0x131C38u) {
        ctx->pc = 0x131C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C34u;
        // 0x131c38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131C3Cu;
        goto label_131c3c;
    }
    ctx->pc = 0x131C34u;
    SET_GPR_U32(ctx, 31, 0x131C3Cu);
    ctx->pc = 0x131C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131C34u;
    // 0x131c38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D98u, 0x131C34u, 0x131C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131C3Cu;
label_131c3c:
    // 0x131c3c: 0xc04def6  jal         func_137BD8
label_131c40:
    if (ctx->pc == 0x131C40u) {
        ctx->pc = 0x131C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C3Cu;
        // 0x131c40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131C44u;
        goto label_131c44;
    }
    ctx->pc = 0x131C3Cu;
    SET_GPR_U32(ctx, 31, 0x131C44u);
    ctx->pc = 0x131C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131C3Cu;
    // 0x131c40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BD8u, 0x131C3Cu, 0x131C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131C44u;
label_131c44:
    // 0x131c44: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x131c44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_131c48:
    // 0x131c48: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x131c48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
label_131c4c:
    // 0x131c4c: 0xa2000015  sb          $zero, 0x15($s0)
    ctx->pc = 0x131c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 0));
label_131c50:
    // 0x131c50: 0xa2000016  sb          $zero, 0x16($s0)
    ctx->pc = 0x131c50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 0));
label_131c54:
    // 0x131c54: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x131c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_131c58:
    // 0x131c58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x131c58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_131c5c:
    // 0x131c5c: 0x3e00008  jr          $ra
label_131c60:
    if (ctx->pc == 0x131C60u) {
        ctx->pc = 0x131C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C5Cu;
        // 0x131c60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131C64u;
        goto label_131c64;
    }
    ctx->pc = 0x131C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C5Cu;
        // 0x131c60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131C64u;
label_131c64:
    // 0x131c64: 0x0  nop
    ctx->pc = 0x131c64u;
    // NOP
    ctx->pc = 0x131c68u;
}
