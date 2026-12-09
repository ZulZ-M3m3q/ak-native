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

// Function: sub_0013B950
// Address: 0x13b950 - 0x13b9a0
void sub_0013B950_0x13b950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B950_0x13b950");
#endif

    switch (ctx->pc) {
        case 0x13b950u: goto label_13b950;
        case 0x13b954u: goto label_13b954;
        case 0x13b958u: goto label_13b958;
        case 0x13b95cu: goto label_13b95c;
        case 0x13b960u: goto label_13b960;
        case 0x13b964u: goto label_13b964;
        case 0x13b968u: goto label_13b968;
        case 0x13b96cu: goto label_13b96c;
        case 0x13b970u: goto label_13b970;
        case 0x13b974u: goto label_13b974;
        case 0x13b978u: goto label_13b978;
        case 0x13b97cu: goto label_13b97c;
        case 0x13b980u: goto label_13b980;
        case 0x13b984u: goto label_13b984;
        case 0x13b988u: goto label_13b988;
        case 0x13b98cu: goto label_13b98c;
        case 0x13b990u: goto label_13b990;
        case 0x13b994u: goto label_13b994;
        case 0x13b998u: goto label_13b998;
        case 0x13b99cu: goto label_13b99c;
        default: break;
    }

    ctx->pc = 0x13b950u;

label_13b950:
    // 0x13b950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b954:
    // 0x13b954: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13b954u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13b958:
    // 0x13b958: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13b958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_13b95c:
    // 0x13b95c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13b95cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13b960:
    // 0x13b960: 0xa08f0014  sb          $t7, 0x14($a0)
    ctx->pc = 0x13b960u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 15));
label_13b964:
    // 0x13b964: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x13b964u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_13b968:
    // 0x13b968: 0x8dc20034  lw          $v0, 0x34($t6)
    ctx->pc = 0x13b968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_13b96c:
    // 0x13b96c: 0x40f809  jalr        $v0
label_13b970:
    if (ctx->pc == 0x13B970u) {
        ctx->pc = 0x13B970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B96Cu;
        // 0x13b970: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B974u;
        goto label_13b974;
    }
    ctx->pc = 0x13B96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B974u);
        ctx->pc = 0x13B970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B96Cu;
        // 0x13b970: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B96Cu, 0x13B974u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B974u;
label_13b974:
    // 0x13b974: 0xc04df66  jal         func_137D98
label_13b978:
    if (ctx->pc == 0x13B978u) {
        ctx->pc = 0x13B978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B974u;
        // 0x13b978: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B97Cu;
        goto label_13b97c;
    }
    ctx->pc = 0x13B974u;
    SET_GPR_U32(ctx, 31, 0x13B97Cu);
    ctx->pc = 0x13B978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B974u;
    // 0x13b978: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D98u, 0x13B974u, 0x13B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B97Cu;
label_13b97c:
    // 0x13b97c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13b97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b980:
    // 0x13b980: 0xc04deea  jal         func_137BA8
label_13b984:
    if (ctx->pc == 0x13B984u) {
        ctx->pc = 0x13B984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B980u;
        // 0x13b984: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B988u;
        goto label_13b988;
    }
    ctx->pc = 0x13B980u;
    SET_GPR_U32(ctx, 31, 0x13B988u);
    ctx->pc = 0x13B984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B980u;
    // 0x13b984: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BA8u, 0x13B980u, 0x13B988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B988u;
label_13b988:
    // 0x13b988: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13b988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13b98c:
    // 0x13b98c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13b98cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13b990:
    // 0x13b990: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13b990u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b994:
    // 0x13b994: 0x804e34e  j           func_138D38
label_13b998:
    if (ctx->pc == 0x13B998u) {
        ctx->pc = 0x13B998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B994u;
        // 0x13b998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B99Cu;
        goto label_13b99c;
    }
    ctx->pc = 0x13B994u;
    ctx->pc = 0x13B998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B994u;
    // 0x13b998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D38u;
    sub_00138D38_0x138d38(rdram, ctx, runtime); return;
    ctx->pc = 0x13B99Cu;
label_13b99c:
    // 0x13b99c: 0x0  nop
    ctx->pc = 0x13b99cu;
    // NOP
    ctx->pc = 0x13b9a0u;
}
