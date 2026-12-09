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

// Function: sub_00139890
// Address: 0x139890 - 0x1398c8
void sub_00139890_0x139890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139890_0x139890");
#endif

    switch (ctx->pc) {
        case 0x139890u: goto label_139890;
        case 0x139894u: goto label_139894;
        case 0x139898u: goto label_139898;
        case 0x13989cu: goto label_13989c;
        case 0x1398a0u: goto label_1398a0;
        case 0x1398a4u: goto label_1398a4;
        case 0x1398a8u: goto label_1398a8;
        case 0x1398acu: goto label_1398ac;
        case 0x1398b0u: goto label_1398b0;
        case 0x1398b4u: goto label_1398b4;
        case 0x1398b8u: goto label_1398b8;
        case 0x1398bcu: goto label_1398bc;
        case 0x1398c0u: goto label_1398c0;
        case 0x1398c4u: goto label_1398c4;
        default: break;
    }

    ctx->pc = 0x139890u;

label_139890:
    // 0x139890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x139890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_139894:
    // 0x139894: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x139894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_139898:
    // 0x139898: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x139898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13989c:
    // 0x13989c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x13989cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1398a0:
    // 0x1398a0: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x1398a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_1398a4:
    // 0x1398a4: 0x40f809  jalr        $v0
label_1398a8:
    if (ctx->pc == 0x1398A8u) {
        ctx->pc = 0x1398A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1398A4u;
        // 0x1398a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1398ACu;
        goto label_1398ac;
    }
    ctx->pc = 0x1398A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1398ACu);
        ctx->pc = 0x1398A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1398A4u;
        // 0x1398a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1398A4u, 0x1398ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1398ACu;
label_1398ac:
    // 0x1398ac: 0xc04e1c6  jal         func_138718
label_1398b0:
    if (ctx->pc == 0x1398B0u) {
        ctx->pc = 0x1398B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1398ACu;
        // 0x1398b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1398B4u;
        goto label_1398b4;
    }
    ctx->pc = 0x1398ACu;
    SET_GPR_U32(ctx, 31, 0x1398B4u);
    ctx->pc = 0x1398B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1398ACu;
    // 0x1398b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138718u, 0x1398ACu, 0x1398B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1398B4u;
label_1398b4:
    // 0x1398b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1398b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1398b8:
    // 0x1398b8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1398b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1398bc:
    // 0x1398bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1398bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1398c0:
    // 0x1398c0: 0x804e34e  j           func_138D38
label_1398c4:
    if (ctx->pc == 0x1398C4u) {
        ctx->pc = 0x1398C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1398C0u;
        // 0x1398c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1398C8u;
        goto label_fallthrough_0x1398c0;
    }
    ctx->pc = 0x1398C0u;
    ctx->pc = 0x1398C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1398C0u;
    // 0x1398c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D38u;
    sub_00138D38_0x138d38(rdram, ctx, runtime); return;
label_fallthrough_0x1398c0:
    ctx->pc = 0x1398C8u;
}
