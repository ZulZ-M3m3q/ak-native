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

// Function: sub_0013A0D0
// Address: 0x13a0d0 - 0x13a120
void sub_0013A0D0_0x13a0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A0D0_0x13a0d0");
#endif

    switch (ctx->pc) {
        case 0x13a0d0u: goto label_13a0d0;
        case 0x13a0d4u: goto label_13a0d4;
        case 0x13a0d8u: goto label_13a0d8;
        case 0x13a0dcu: goto label_13a0dc;
        case 0x13a0e0u: goto label_13a0e0;
        case 0x13a0e4u: goto label_13a0e4;
        case 0x13a0e8u: goto label_13a0e8;
        case 0x13a0ecu: goto label_13a0ec;
        case 0x13a0f0u: goto label_13a0f0;
        case 0x13a0f4u: goto label_13a0f4;
        case 0x13a0f8u: goto label_13a0f8;
        case 0x13a0fcu: goto label_13a0fc;
        case 0x13a100u: goto label_13a100;
        case 0x13a104u: goto label_13a104;
        case 0x13a108u: goto label_13a108;
        case 0x13a10cu: goto label_13a10c;
        case 0x13a110u: goto label_13a110;
        case 0x13a114u: goto label_13a114;
        case 0x13a118u: goto label_13a118;
        case 0x13a11cu: goto label_13a11c;
        default: break;
    }

    ctx->pc = 0x13a0d0u;

label_13a0d0:
    // 0x13a0d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13a0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13a0d4:
    // 0x13a0d4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13a0d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13a0d8:
    // 0x13a0d8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13a0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_13a0dc:
    // 0x13a0dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13a0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13a0e0:
    // 0x13a0e0: 0xa08f0018  sb          $t7, 0x18($a0)
    ctx->pc = 0x13a0e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 15));
label_13a0e4:
    // 0x13a0e4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x13a0e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_13a0e8:
    // 0x13a0e8: 0x8dc20034  lw          $v0, 0x34($t6)
    ctx->pc = 0x13a0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_13a0ec:
    // 0x13a0ec: 0x40f809  jalr        $v0
label_13a0f0:
    if (ctx->pc == 0x13A0F0u) {
        ctx->pc = 0x13A0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A0ECu;
        // 0x13a0f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A0F4u;
        goto label_13a0f4;
    }
    ctx->pc = 0x13A0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13A0F4u);
        ctx->pc = 0x13A0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A0ECu;
        // 0x13a0f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A0ECu, 0x13A0F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A0F4u;
label_13a0f4:
    // 0x13a0f4: 0xc04df66  jal         func_137D98
label_13a0f8:
    if (ctx->pc == 0x13A0F8u) {
        ctx->pc = 0x13A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A0F4u;
        // 0x13a0f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A0FCu;
        goto label_13a0fc;
    }
    ctx->pc = 0x13A0F4u;
    SET_GPR_U32(ctx, 31, 0x13A0FCu);
    ctx->pc = 0x13A0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A0F4u;
    // 0x13a0f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D98u, 0x13A0F4u, 0x13A0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A0FCu;
label_13a0fc:
    // 0x13a0fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13a0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a100:
    // 0x13a100: 0xc04deea  jal         func_137BA8
label_13a104:
    if (ctx->pc == 0x13A104u) {
        ctx->pc = 0x13A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A100u;
        // 0x13a104: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A108u;
        goto label_13a108;
    }
    ctx->pc = 0x13A100u;
    SET_GPR_U32(ctx, 31, 0x13A108u);
    ctx->pc = 0x13A104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A100u;
    // 0x13a104: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BA8u, 0x13A100u, 0x13A108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A108u;
label_13a108:
    // 0x13a108: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13a108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13a10c:
    // 0x13a10c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13a10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13a110:
    // 0x13a110: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13a110u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13a114:
    // 0x13a114: 0x804e34e  j           func_138D38
label_13a118:
    if (ctx->pc == 0x13A118u) {
        ctx->pc = 0x13A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A114u;
        // 0x13a118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A11Cu;
        goto label_13a11c;
    }
    ctx->pc = 0x13A114u;
    ctx->pc = 0x13A118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A114u;
    // 0x13a118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D38u;
    sub_00138D38_0x138d38(rdram, ctx, runtime); return;
    ctx->pc = 0x13A11Cu;
label_13a11c:
    // 0x13a11c: 0x0  nop
    ctx->pc = 0x13a11cu;
    // NOP
    ctx->pc = 0x13a120u;
}
