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

// Function: sub_00247670
// Address: 0x247670 - 0x247700
void sub_00247670_0x247670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247670_0x247670");
#endif

    switch (ctx->pc) {
        case 0x247670u: goto label_247670;
        case 0x247674u: goto label_247674;
        case 0x247678u: goto label_247678;
        case 0x24767cu: goto label_24767c;
        case 0x247680u: goto label_247680;
        case 0x247684u: goto label_247684;
        case 0x247688u: goto label_247688;
        case 0x24768cu: goto label_24768c;
        case 0x247690u: goto label_247690;
        case 0x247694u: goto label_247694;
        case 0x247698u: goto label_247698;
        case 0x24769cu: goto label_24769c;
        case 0x2476a0u: goto label_2476a0;
        case 0x2476a4u: goto label_2476a4;
        case 0x2476a8u: goto label_2476a8;
        case 0x2476acu: goto label_2476ac;
        case 0x2476b0u: goto label_2476b0;
        case 0x2476b4u: goto label_2476b4;
        case 0x2476b8u: goto label_2476b8;
        case 0x2476bcu: goto label_2476bc;
        case 0x2476c0u: goto label_2476c0;
        case 0x2476c4u: goto label_2476c4;
        case 0x2476c8u: goto label_2476c8;
        case 0x2476ccu: goto label_2476cc;
        case 0x2476d0u: goto label_2476d0;
        case 0x2476d4u: goto label_2476d4;
        case 0x2476d8u: goto label_2476d8;
        case 0x2476dcu: goto label_2476dc;
        case 0x2476e0u: goto label_2476e0;
        case 0x2476e4u: goto label_2476e4;
        case 0x2476e8u: goto label_2476e8;
        case 0x2476ecu: goto label_2476ec;
        case 0x2476f0u: goto label_2476f0;
        case 0x2476f4u: goto label_2476f4;
        case 0x2476f8u: goto label_2476f8;
        case 0x2476fcu: goto label_2476fc;
        default: break;
    }

    ctx->pc = 0x247670u;

label_247670:
    // 0x247670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_247674:
    // 0x247674: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x247674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_247678:
    // 0x247678: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_24767c:
    // 0x24767c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24767cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_247680:
    // 0x247680: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x247680u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_247684:
    // 0x247684: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x247684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247688:
    // 0x247688: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x247688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24768c:
    // 0x24768c: 0xc08f07c  jal         func_23C1F0
label_247690:
    if (ctx->pc == 0x247690u) {
        ctx->pc = 0x247690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24768Cu;
        // 0x247690: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247694u;
        goto label_247694;
    }
    ctx->pc = 0x24768Cu;
    SET_GPR_U32(ctx, 31, 0x247694u);
    ctx->pc = 0x247690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24768Cu;
    // 0x247690: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x24768Cu, 0x247694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247694u;
label_247694:
    // 0x247694: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x247694u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_247698:
    // 0x247698: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x247698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_24769c:
    // 0x24769c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24769cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2476a0:
    // 0x2476a0: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x2476a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_2476a4:
    // 0x2476a4: 0x1e0f809  jalr        $t7
label_2476a8:
    if (ctx->pc == 0x2476A8u) {
        ctx->pc = 0x2476A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2476A4u;
        // 0x2476a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2476ACu;
        goto label_2476ac;
    }
    ctx->pc = 0x2476A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2476ACu);
        ctx->pc = 0x2476A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2476A4u;
        // 0x2476a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2476A4u, 0x2476ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2476ACu;
label_2476ac:
    // 0x2476ac: 0xc07cc5c  jal         func_1F3170
label_2476b0:
    if (ctx->pc == 0x2476B0u) {
        ctx->pc = 0x2476B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2476ACu;
        // 0x2476b0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2476B4u;
        goto label_2476b4;
    }
    ctx->pc = 0x2476ACu;
    SET_GPR_U32(ctx, 31, 0x2476B4u);
    ctx->pc = 0x2476B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2476ACu;
    // 0x2476b0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3170u, 0x2476ACu, 0x2476B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2476B4u;
label_2476b4:
    // 0x2476b4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2476b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2476b8:
    // 0x2476b8: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x2476b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_2476bc:
    // 0x2476bc: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x2476bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_2476c0:
    // 0x2476c0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2476c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_2476c4:
    // 0x2476c4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2476c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_2476c8:
    // 0x2476c8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2476c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2476cc:
    // 0x2476cc: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x2476ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_2476d0:
    // 0x2476d0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2476d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2476d4:
    // 0x2476d4: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2476d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2476d8:
    // 0x2476d8: 0x1c0f809  jalr        $t6
label_2476dc:
    if (ctx->pc == 0x2476DCu) {
        ctx->pc = 0x2476DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2476D8u;
        // 0x2476dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2476E0u;
        goto label_2476e0;
    }
    ctx->pc = 0x2476D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2476E0u);
        ctx->pc = 0x2476DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2476D8u;
        // 0x2476dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2476D8u, 0x2476E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2476E0u;
label_2476e0:
    // 0x2476e0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2476e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2476e4:
    // 0x2476e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2476e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2476e8:
    // 0x2476e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2476e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2476ec:
    // 0x2476ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2476ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2476f0:
    // 0x2476f0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2476f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2476f4:
    // 0x2476f4: 0x3e00008  jr          $ra
label_2476f8:
    if (ctx->pc == 0x2476F8u) {
        ctx->pc = 0x2476F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2476F4u;
        // 0x2476f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2476FCu;
        goto label_2476fc;
    }
    ctx->pc = 0x2476F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2476F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2476F4u;
        // 0x2476f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2476F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2476FCu;
label_2476fc:
    // 0x2476fc: 0x0  nop
    ctx->pc = 0x2476fcu;
    // NOP
    ctx->pc = 0x247700u;
}
