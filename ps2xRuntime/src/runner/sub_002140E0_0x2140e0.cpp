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

// Function: sub_002140E0
// Address: 0x2140e0 - 0x214158
void sub_002140E0_0x2140e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002140E0_0x2140e0");
#endif

    switch (ctx->pc) {
        case 0x2140f4u: goto label_2140f4;
        case 0x214108u: goto label_214108;
        case 0x21412cu: goto label_21412c;
        case 0x214134u: goto label_214134;
        default: break;
    }

    ctx->pc = 0x2140e0u;

    // 0x2140e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2140e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2140e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2140e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2140e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2140e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2140ec: 0xc085008  jal         func_214020
    ctx->pc = 0x2140ECu;
    SET_GPR_U32(ctx, 31, 0x2140F4u);
    ctx->pc = 0x2140F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2140ECu;
    // 0x2140f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214020u, 0x2140ECu, 0x2140F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2140F4u;
label_2140f4:
    // 0x2140f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2140f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2140f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2140f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2140fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2140fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214100: 0x8082810  j           func_20A040
    ctx->pc = 0x214100u;
    ctx->pc = 0x214104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214100u;
    // 0x214104: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A040u, 0x214100u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x214108u;
label_214108:
    // 0x214108: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x214108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21410c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x21410cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214110: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x214110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x214114: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x214114u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214118: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x214118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21411c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x21411cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x214120: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x214120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214124: 0xc084fc2  jal         func_213F08
    ctx->pc = 0x214124u;
    SET_GPR_U32(ctx, 31, 0x21412Cu);
    ctx->pc = 0x214128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214124u;
    // 0x214128: 0x24846400  addiu       $a0, $a0, 0x6400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213F08u, 0x214124u, 0x21412Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21412Cu;
label_21412c:
    // 0x21412c: 0xc085008  jal         func_214020
    ctx->pc = 0x21412Cu;
    SET_GPR_U32(ctx, 31, 0x214134u);
    ctx->pc = 0x214020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214020u, 0x21412Cu, 0x214134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214134u;
label_214134:
    // 0x214134: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x214134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x214138: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x214138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21413c: 0x8c4558c8  lw          $a1, 0x58C8($v0)
    ctx->pc = 0x21413cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3458C8u));
    // 0x214140: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x214140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214144: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x214144u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214148: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x214148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x21414c: 0x8082a10  j           func_20A840
    ctx->pc = 0x21414Cu;
    ctx->pc = 0x214150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21414Cu;
    // 0x214150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A840u, 0x21414Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x214154u;
    // 0x214154: 0x0  nop
    ctx->pc = 0x214154u;
    // NOP
    ctx->pc = 0x214158u;
}
