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

// Function: sub_0014C7A0
// Address: 0x14c7a0 - 0x14c8a8
void sub_0014C7A0_0x14c7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C7A0_0x14c7a0");
#endif

    switch (ctx->pc) {
        case 0x14c7a0u: goto label_14c7a0;
        case 0x14c7a4u: goto label_14c7a4;
        case 0x14c7a8u: goto label_14c7a8;
        case 0x14c7acu: goto label_14c7ac;
        case 0x14c7b0u: goto label_14c7b0;
        case 0x14c7b4u: goto label_14c7b4;
        case 0x14c7b8u: goto label_14c7b8;
        case 0x14c7bcu: goto label_14c7bc;
        case 0x14c7c0u: goto label_14c7c0;
        case 0x14c7c4u: goto label_14c7c4;
        case 0x14c7c8u: goto label_14c7c8;
        case 0x14c7ccu: goto label_14c7cc;
        case 0x14c7d0u: goto label_14c7d0;
        case 0x14c7d4u: goto label_14c7d4;
        case 0x14c7d8u: goto label_14c7d8;
        case 0x14c7dcu: goto label_14c7dc;
        case 0x14c7e0u: goto label_14c7e0;
        case 0x14c7e4u: goto label_14c7e4;
        case 0x14c7e8u: goto label_14c7e8;
        case 0x14c7ecu: goto label_14c7ec;
        case 0x14c7f0u: goto label_14c7f0;
        case 0x14c7f4u: goto label_14c7f4;
        case 0x14c7f8u: goto label_14c7f8;
        case 0x14c7fcu: goto label_14c7fc;
        case 0x14c800u: goto label_14c800;
        case 0x14c804u: goto label_14c804;
        case 0x14c808u: goto label_14c808;
        case 0x14c80cu: goto label_14c80c;
        case 0x14c810u: goto label_14c810;
        case 0x14c814u: goto label_14c814;
        case 0x14c818u: goto label_14c818;
        case 0x14c81cu: goto label_14c81c;
        case 0x14c820u: goto label_14c820;
        case 0x14c824u: goto label_14c824;
        case 0x14c828u: goto label_14c828;
        case 0x14c82cu: goto label_14c82c;
        case 0x14c830u: goto label_14c830;
        case 0x14c834u: goto label_14c834;
        case 0x14c838u: goto label_14c838;
        case 0x14c83cu: goto label_14c83c;
        case 0x14c840u: goto label_14c840;
        case 0x14c844u: goto label_14c844;
        case 0x14c848u: goto label_14c848;
        case 0x14c84cu: goto label_14c84c;
        case 0x14c850u: goto label_14c850;
        case 0x14c854u: goto label_14c854;
        case 0x14c858u: goto label_14c858;
        case 0x14c85cu: goto label_14c85c;
        case 0x14c860u: goto label_14c860;
        case 0x14c864u: goto label_14c864;
        case 0x14c868u: goto label_14c868;
        case 0x14c86cu: goto label_14c86c;
        case 0x14c870u: goto label_14c870;
        case 0x14c874u: goto label_14c874;
        case 0x14c878u: goto label_14c878;
        case 0x14c87cu: goto label_14c87c;
        case 0x14c880u: goto label_14c880;
        case 0x14c884u: goto label_14c884;
        case 0x14c888u: goto label_14c888;
        case 0x14c88cu: goto label_14c88c;
        case 0x14c890u: goto label_14c890;
        case 0x14c894u: goto label_14c894;
        case 0x14c898u: goto label_14c898;
        case 0x14c89cu: goto label_14c89c;
        case 0x14c8a0u: goto label_14c8a0;
        case 0x14c8a4u: goto label_14c8a4;
        default: break;
    }

    ctx->pc = 0x14c7a0u;

label_14c7a0:
    // 0x14c7a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14c7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_14c7a4:
    // 0x14c7a4: 0xa080005c  sb          $zero, 0x5C($a0)
    ctx->pc = 0x14c7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 92), (uint8_t)GPR_U32(ctx, 0));
label_14c7a8:
    // 0x14c7a8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x14c7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_14c7ac:
    // 0x14c7ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14c7acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14c7b0:
    // 0x14c7b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14c7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_14c7b4:
    // 0x14c7b4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x14c7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_14c7b8:
    // 0x14c7b8: 0xac800064  sw          $zero, 0x64($a0)
    ctx->pc = 0x14c7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 0));
label_14c7bc:
    // 0x14c7bc: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x14c7bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
label_14c7c0:
    // 0x14c7c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x14c7c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_14c7c4:
    // 0x14c7c4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14c7c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14c7c8:
    // 0x14c7c8: 0xadc00034  sw          $zero, 0x34($t6)
    ctx->pc = 0x14c7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 52), GPR_U32(ctx, 0));
label_14c7cc:
    // 0x14c7cc: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x14c7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
label_14c7d0:
    // 0x14c7d0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14c7d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14c7d4:
    // 0x14c7d4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14c7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_14c7d8:
    // 0x14c7d8: 0x25efaae4  addiu       $t7, $t7, -0x551C
    ctx->pc = 0x14c7d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945508));
label_14c7dc:
    // 0x14c7dc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14c7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_14c7e0:
    // 0x14c7e0: 0xe5c00038  swc1        $f0, 0x38($t6)
    ctx->pc = 0x14c7e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 56), bits); }
label_14c7e4:
    // 0x14c7e4: 0xac800070  sw          $zero, 0x70($a0)
    ctx->pc = 0x14c7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 0));
label_14c7e8:
    // 0x14c7e8: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x14c7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
label_14c7ec:
    // 0x14c7ec: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x14c7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14c7f0:
    // 0x14c7f0: 0xc07ffb0  jal         func_1FFEC0
label_14c7f4:
    if (ctx->pc == 0x14C7F4u) {
        ctx->pc = 0x14C7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C7F0u;
        // 0x14c7f4: 0x2484002c  addiu       $a0, $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C7F8u;
        goto label_14c7f8;
    }
    ctx->pc = 0x14C7F0u;
    SET_GPR_U32(ctx, 31, 0x14C7F8u);
    ctx->pc = 0x14C7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C7F0u;
    // 0x14c7f4: 0x2484002c  addiu       $a0, $a0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x14C7F0u, 0x14C7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C7F8u;
label_14c7f8:
    // 0x14c7f8: 0x8e0f0058  lw          $t7, 0x58($s0)
    ctx->pc = 0x14c7f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_14c7fc:
    // 0x14c7fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14c7fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14c800:
    // 0x14c800: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x14c800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_14c804:
    // 0x14c804: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x14c804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14c808:
    // 0x14c808: 0xc07ffb0  jal         func_1FFEC0
label_14c80c:
    if (ctx->pc == 0x14C80Cu) {
        ctx->pc = 0x14C80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C808u;
        // 0x14c80c: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C810u;
        goto label_14c810;
    }
    ctx->pc = 0x14C808u;
    SET_GPR_U32(ctx, 31, 0x14C810u);
    ctx->pc = 0x14C80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C808u;
    // 0x14c80c: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x14C808u, 0x14C810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C810u;
label_14c810:
    // 0x14c810: 0x8e0f0058  lw          $t7, 0x58($s0)
    ctx->pc = 0x14c810u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_14c814:
    // 0x14c814: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14c814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14c818:
    // 0x14c818: 0x24060280  addiu       $a2, $zero, 0x280
    ctx->pc = 0x14c818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
label_14c81c:
    // 0x14c81c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x14c81cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14c820:
    // 0x14c820: 0xc07ffb0  jal         func_1FFEC0
label_14c824:
    if (ctx->pc == 0x14C824u) {
        ctx->pc = 0x14C824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C820u;
        // 0x14c824: 0x248404e0  addiu       $a0, $a0, 0x4E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C828u;
        goto label_14c828;
    }
    ctx->pc = 0x14C820u;
    SET_GPR_U32(ctx, 31, 0x14C828u);
    ctx->pc = 0x14C824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C820u;
    // 0x14c824: 0x248404e0  addiu       $a0, $a0, 0x4E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x14C820u, 0x14C828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C828u;
label_14c828:
    // 0x14c828: 0x8e0f0058  lw          $t7, 0x58($s0)
    ctx->pc = 0x14c828u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_14c82c:
    // 0x14c82c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14c82cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14c830:
    // 0x14c830: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x14c830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_14c834:
    // 0x14c834: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x14c834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14c838:
    // 0x14c838: 0xc07ffb0  jal         func_1FFEC0
label_14c83c:
    if (ctx->pc == 0x14C83Cu) {
        ctx->pc = 0x14C83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C838u;
        // 0x14c83c: 0x2484033c  addiu       $a0, $a0, 0x33C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 828));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C840u;
        goto label_14c840;
    }
    ctx->pc = 0x14C838u;
    SET_GPR_U32(ctx, 31, 0x14C840u);
    ctx->pc = 0x14C83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C838u;
    // 0x14c83c: 0x2484033c  addiu       $a0, $a0, 0x33C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x14C838u, 0x14C840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C840u;
label_14c840:
    // 0x14c840: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x14c840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_14c844:
    // 0x14c844: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_14c848:
    if (ctx->pc == 0x14C848u) {
        ctx->pc = 0x14C848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C844u;
        // 0x14c848: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C84Cu;
        goto label_14c84c;
    }
    ctx->pc = 0x14C844u;
    {
        const bool branch_taken_0x14c844 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C844u;
        // 0x14c848: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c844) {
            ctx->pc = 0x14C854u;
            goto label_14c854;
        }
    }
    ctx->pc = 0x14C84Cu;
label_14c84c:
    // 0x14c84c: 0x1e0f809  jalr        $t7
label_14c850:
    if (ctx->pc == 0x14C850u) {
        ctx->pc = 0x14C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C84Cu;
        // 0x14c850: 0x8e050040  lw          $a1, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C854u;
        goto label_14c854;
    }
    ctx->pc = 0x14C84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x14C854u);
        ctx->pc = 0x14C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C84Cu;
        // 0x14c850: 0x8e050040  lw          $a1, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C84Cu, 0x14C854u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14C854u;
label_14c854:
    // 0x14c854: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14c854u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14c858:
    // 0x14c858: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x14c858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_14c85c:
    // 0x14c85c: 0x3e00008  jr          $ra
label_14c860:
    if (ctx->pc == 0x14C860u) {
        ctx->pc = 0x14C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C85Cu;
        // 0x14c860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C864u;
        goto label_14c864;
    }
    ctx->pc = 0x14C85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C85Cu;
        // 0x14c860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C864u;
label_14c864:
    // 0x14c864: 0x0  nop
    ctx->pc = 0x14c864u;
    // NOP
label_14c868:
    // 0x14c868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14c868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_14c86c:
    // 0x14c86c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x14c86cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_14c870:
    // 0x14c870: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14c870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_14c874:
    // 0x14c874: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x14c874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_14c878:
    // 0x14c878: 0xac8f0030  sw          $t7, 0x30($a0)
    ctx->pc = 0x14c878u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 15));
label_14c87c:
    // 0x14c87c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x14c87cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_14c880:
    // 0x14c880: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x14c880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_14c884:
    // 0x14c884: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x14c884u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_14c888:
    // 0x14c888: 0xc059c30  jal         func_1670C0
label_14c88c:
    if (ctx->pc == 0x14C88Cu) {
        ctx->pc = 0x14C88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C888u;
        // 0x14c88c: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C890u;
        goto label_14c890;
    }
    ctx->pc = 0x14C888u;
    SET_GPR_U32(ctx, 31, 0x14C890u);
    ctx->pc = 0x14C88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C888u;
    // 0x14c88c: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1670C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1670C0u, 0x14C888u, 0x14C890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C890u;
label_14c890:
    // 0x14c890: 0x8e0f0058  lw          $t7, 0x58($s0)
    ctx->pc = 0x14c890u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_14c894:
    // 0x14c894: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x14c894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_14c898:
    // 0x14c898: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x14c898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14c89c:
    // 0x14c89c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14c89cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14c8a0:
    // 0x14c8a0: 0x8053d64  j           func_14F590
label_14c8a4:
    if (ctx->pc == 0x14C8A4u) {
        ctx->pc = 0x14C8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C8A0u;
        // 0x14c8a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C8A8u;
        goto label_fallthrough_0x14c8a0;
    }
    ctx->pc = 0x14C8A0u;
    ctx->pc = 0x14C8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C8A0u;
    // 0x14c8a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F590u, 0x14C8A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_fallthrough_0x14c8a0:
    ctx->pc = 0x14C8A8u;
}
