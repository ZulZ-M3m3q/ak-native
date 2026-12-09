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

// Function: sub_00247550
// Address: 0x247550 - 0x2475e0
void sub_00247550_0x247550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247550_0x247550");
#endif

    switch (ctx->pc) {
        case 0x247550u: goto label_247550;
        case 0x247554u: goto label_247554;
        case 0x247558u: goto label_247558;
        case 0x24755cu: goto label_24755c;
        case 0x247560u: goto label_247560;
        case 0x247564u: goto label_247564;
        case 0x247568u: goto label_247568;
        case 0x24756cu: goto label_24756c;
        case 0x247570u: goto label_247570;
        case 0x247574u: goto label_247574;
        case 0x247578u: goto label_247578;
        case 0x24757cu: goto label_24757c;
        case 0x247580u: goto label_247580;
        case 0x247584u: goto label_247584;
        case 0x247588u: goto label_247588;
        case 0x24758cu: goto label_24758c;
        case 0x247590u: goto label_247590;
        case 0x247594u: goto label_247594;
        case 0x247598u: goto label_247598;
        case 0x24759cu: goto label_24759c;
        case 0x2475a0u: goto label_2475a0;
        case 0x2475a4u: goto label_2475a4;
        case 0x2475a8u: goto label_2475a8;
        case 0x2475acu: goto label_2475ac;
        case 0x2475b0u: goto label_2475b0;
        case 0x2475b4u: goto label_2475b4;
        case 0x2475b8u: goto label_2475b8;
        case 0x2475bcu: goto label_2475bc;
        case 0x2475c0u: goto label_2475c0;
        case 0x2475c4u: goto label_2475c4;
        case 0x2475c8u: goto label_2475c8;
        case 0x2475ccu: goto label_2475cc;
        case 0x2475d0u: goto label_2475d0;
        case 0x2475d4u: goto label_2475d4;
        case 0x2475d8u: goto label_2475d8;
        case 0x2475dcu: goto label_2475dc;
        default: break;
    }

    ctx->pc = 0x247550u;

label_247550:
    // 0x247550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_247554:
    // 0x247554: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x247554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_247558:
    // 0x247558: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_24755c:
    // 0x24755c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24755cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_247560:
    // 0x247560: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x247560u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_247564:
    // 0x247564: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x247564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247568:
    // 0x247568: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x247568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24756c:
    // 0x24756c: 0xc08f07c  jal         func_23C1F0
label_247570:
    if (ctx->pc == 0x247570u) {
        ctx->pc = 0x247570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24756Cu;
        // 0x247570: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247574u;
        goto label_247574;
    }
    ctx->pc = 0x24756Cu;
    SET_GPR_U32(ctx, 31, 0x247574u);
    ctx->pc = 0x247570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24756Cu;
    // 0x247570: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x24756Cu, 0x247574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247574u;
label_247574:
    // 0x247574: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x247574u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_247578:
    // 0x247578: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x247578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_24757c:
    // 0x24757c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24757cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247580:
    // 0x247580: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x247580u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_247584:
    // 0x247584: 0x1e0f809  jalr        $t7
label_247588:
    if (ctx->pc == 0x247588u) {
        ctx->pc = 0x247588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247584u;
        // 0x247588: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24758Cu;
        goto label_24758c;
    }
    ctx->pc = 0x247584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24758Cu);
        ctx->pc = 0x247588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247584u;
        // 0x247588: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247584u, 0x24758Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24758Cu;
label_24758c:
    // 0x24758c: 0xc07cc50  jal         func_1F3140
label_247590:
    if (ctx->pc == 0x247590u) {
        ctx->pc = 0x247590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24758Cu;
        // 0x247590: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x247594u;
        goto label_247594;
    }
    ctx->pc = 0x24758Cu;
    SET_GPR_U32(ctx, 31, 0x247594u);
    ctx->pc = 0x247590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24758Cu;
    // 0x247590: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3140u, 0x24758Cu, 0x247594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247594u;
label_247594:
    // 0x247594: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247594u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247598:
    // 0x247598: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x247598u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_24759c:
    // 0x24759c: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x24759cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_2475a0:
    // 0x2475a0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2475a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_2475a4:
    // 0x2475a4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2475a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_2475a8:
    // 0x2475a8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2475a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2475ac:
    // 0x2475ac: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x2475acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_2475b0:
    // 0x2475b0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2475b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2475b4:
    // 0x2475b4: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2475b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2475b8:
    // 0x2475b8: 0x1c0f809  jalr        $t6
label_2475bc:
    if (ctx->pc == 0x2475BCu) {
        ctx->pc = 0x2475BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2475B8u;
        // 0x2475bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2475C0u;
        goto label_2475c0;
    }
    ctx->pc = 0x2475B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2475C0u);
        ctx->pc = 0x2475BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2475B8u;
        // 0x2475bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2475B8u, 0x2475C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2475C0u;
label_2475c0:
    // 0x2475c0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2475c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2475c4:
    // 0x2475c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2475c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2475c8:
    // 0x2475c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2475c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2475cc:
    // 0x2475cc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2475ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2475d0:
    // 0x2475d0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2475d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2475d4:
    // 0x2475d4: 0x3e00008  jr          $ra
label_2475d8:
    if (ctx->pc == 0x2475D8u) {
        ctx->pc = 0x2475D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2475D4u;
        // 0x2475d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2475DCu;
        goto label_2475dc;
    }
    ctx->pc = 0x2475D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2475D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2475D4u;
        // 0x2475d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2475D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2475DCu;
label_2475dc:
    // 0x2475dc: 0x0  nop
    ctx->pc = 0x2475dcu;
    // NOP
    ctx->pc = 0x2475e0u;
}
