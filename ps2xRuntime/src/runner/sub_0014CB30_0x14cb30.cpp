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

// Function: sub_0014CB30
// Address: 0x14cb30 - 0x14cba0
void sub_0014CB30_0x14cb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CB30_0x14cb30");
#endif

    switch (ctx->pc) {
        case 0x14cb60u: goto label_14cb60;
        default: break;
    }

    ctx->pc = 0x14cb30u;

    // 0x14cb30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14cb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14cb34: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x14cb34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cb38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14cb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14cb3c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14cb3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14cb40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14cb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14cb44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x14cb44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cb48: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x14cb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x14cb4c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x14cb4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cb50: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x14cb50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cb54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14cb54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cb58: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x14CB58u;
    SET_GPR_U32(ctx, 31, 0x14CB60u);
    ctx->pc = 0x14CB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CB58u;
    // 0x14cb5c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x14CB58u, 0x14CB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CB60u;
label_14cb60:
    // 0x14cb60: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14cb60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14cb64: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x14cb64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14cb68: 0x25efaaf0  addiu       $t7, $t7, -0x5510
    ctx->pc = 0x14cb68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945520));
    // 0x14cb6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14cb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cb70: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14cb70u;
    { uint32_t bits = FAST_READ32(0x37AAF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14cb74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x14cb74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cb78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14cb78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cb7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14cb7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14cb80: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x14cb80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x14cb84: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x14cb84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x14cb88: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x14cb88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x14cb8c: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x14cb8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x14cb90: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14cb90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14cb94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14cb94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14cb98: 0x805458a  j           func_151628
    ctx->pc = 0x14CB98u;
    ctx->pc = 0x14CB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CB98u;
    // 0x14cb9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151628u, 0x14CB98u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14CBA0u;
}
