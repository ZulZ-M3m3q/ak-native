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

// Function: sub_002473C8
// Address: 0x2473c8 - 0x247458
void sub_002473C8_0x2473c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002473C8_0x2473c8");
#endif

    switch (ctx->pc) {
        case 0x2473c8u: goto label_2473c8;
        case 0x2473ccu: goto label_2473cc;
        case 0x2473d0u: goto label_2473d0;
        case 0x2473d4u: goto label_2473d4;
        case 0x2473d8u: goto label_2473d8;
        case 0x2473dcu: goto label_2473dc;
        case 0x2473e0u: goto label_2473e0;
        case 0x2473e4u: goto label_2473e4;
        case 0x2473e8u: goto label_2473e8;
        case 0x2473ecu: goto label_2473ec;
        case 0x2473f0u: goto label_2473f0;
        case 0x2473f4u: goto label_2473f4;
        case 0x2473f8u: goto label_2473f8;
        case 0x2473fcu: goto label_2473fc;
        case 0x247400u: goto label_247400;
        case 0x247404u: goto label_247404;
        case 0x247408u: goto label_247408;
        case 0x24740cu: goto label_24740c;
        case 0x247410u: goto label_247410;
        case 0x247414u: goto label_247414;
        case 0x247418u: goto label_247418;
        case 0x24741cu: goto label_24741c;
        case 0x247420u: goto label_247420;
        case 0x247424u: goto label_247424;
        case 0x247428u: goto label_247428;
        case 0x24742cu: goto label_24742c;
        case 0x247430u: goto label_247430;
        case 0x247434u: goto label_247434;
        case 0x247438u: goto label_247438;
        case 0x24743cu: goto label_24743c;
        case 0x247440u: goto label_247440;
        case 0x247444u: goto label_247444;
        case 0x247448u: goto label_247448;
        case 0x24744cu: goto label_24744c;
        case 0x247450u: goto label_247450;
        case 0x247454u: goto label_247454;
        default: break;
    }

    ctx->pc = 0x2473c8u;

label_2473c8:
    // 0x2473c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2473c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2473cc:
    // 0x2473cc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2473ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_2473d0:
    // 0x2473d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2473d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_2473d4:
    // 0x2473d4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x2473d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_2473d8:
    // 0x2473d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2473d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2473dc:
    // 0x2473dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2473dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2473e0:
    // 0x2473e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2473e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2473e4:
    // 0x2473e4: 0xc08f07c  jal         func_23C1F0
label_2473e8:
    if (ctx->pc == 0x2473E8u) {
        ctx->pc = 0x2473E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2473E4u;
        // 0x2473e8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2473ECu;
        goto label_2473ec;
    }
    ctx->pc = 0x2473E4u;
    SET_GPR_U32(ctx, 31, 0x2473ECu);
    ctx->pc = 0x2473E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2473E4u;
    // 0x2473e8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2473E4u, 0x2473ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2473ECu;
label_2473ec:
    // 0x2473ec: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x2473ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_2473f0:
    // 0x2473f0: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x2473f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2473f4:
    // 0x2473f4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2473f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2473f8:
    // 0x2473f8: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x2473f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_2473fc:
    // 0x2473fc: 0x1e0f809  jalr        $t7
label_247400:
    if (ctx->pc == 0x247400u) {
        ctx->pc = 0x247400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2473FCu;
        // 0x247400: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247404u;
        goto label_247404;
    }
    ctx->pc = 0x2473FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x247404u);
        ctx->pc = 0x247400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2473FCu;
        // 0x247400: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2473FCu, 0x247404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247404u;
label_247404:
    // 0x247404: 0xc07cb4a  jal         func_1F2D28
label_247408:
    if (ctx->pc == 0x247408u) {
        ctx->pc = 0x247408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247404u;
        // 0x247408: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x24740Cu;
        goto label_24740c;
    }
    ctx->pc = 0x247404u;
    SET_GPR_U32(ctx, 31, 0x24740Cu);
    ctx->pc = 0x247408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247404u;
    // 0x247408: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2D28u, 0x247404u, 0x24740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24740Cu;
label_24740c:
    // 0x24740c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24740cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247410:
    // 0x247410: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x247410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_247414:
    // 0x247414: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x247414u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_247418:
    // 0x247418: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x247418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_24741c:
    // 0x24741c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24741cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_247420:
    // 0x247420: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x247420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_247424:
    // 0x247424: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x247424u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_247428:
    // 0x247428: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x247428u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_24742c:
    // 0x24742c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x24742cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247430:
    // 0x247430: 0x1c0f809  jalr        $t6
label_247434:
    if (ctx->pc == 0x247434u) {
        ctx->pc = 0x247434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247430u;
        // 0x247434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247438u;
        goto label_247438;
    }
    ctx->pc = 0x247430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x247438u);
        ctx->pc = 0x247434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247430u;
        // 0x247434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247430u, 0x247438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247438u;
label_247438:
    // 0x247438: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x247438u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_24743c:
    // 0x24743c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24743cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247440:
    // 0x247440: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x247440u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247444:
    // 0x247444: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x247444u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_247448:
    // 0x247448: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x247448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_24744c:
    // 0x24744c: 0x3e00008  jr          $ra
label_247450:
    if (ctx->pc == 0x247450u) {
        ctx->pc = 0x247450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24744Cu;
        // 0x247450: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247454u;
        goto label_247454;
    }
    ctx->pc = 0x24744Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24744Cu;
        // 0x247450: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24744Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247454u;
label_247454:
    // 0x247454: 0x0  nop
    ctx->pc = 0x247454u;
    // NOP
    ctx->pc = 0x247458u;
}
