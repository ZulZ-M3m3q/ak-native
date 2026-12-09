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

// Function: sub_00215508
// Address: 0x215508 - 0x215608
void sub_00215508_0x215508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215508_0x215508");
#endif

    switch (ctx->pc) {
        case 0x215564u: goto label_215564;
        case 0x215578u: goto label_215578;
        case 0x21558cu: goto label_21558c;
        case 0x215594u: goto label_215594;
        case 0x2155a4u: goto label_2155a4;
        case 0x2155f8u: goto label_2155f8;
        default: break;
    }

    ctx->pc = 0x215508u;

    // 0x215508: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21550c: 0x3c0208ca  lui         $v0, 0x8CA
    ctx->pc = 0x21550cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2250 << 16));
    // 0x215510: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x215510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x215514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x215514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215518: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21551c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x21551cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215520: 0x72020019  multu1      $zero, $s0, $v0
    ctx->pc = 0x215520u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 16) * (uint64_t)GPR_U32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x215524: 0x820019  multu       $a0, $v0
    ctx->pc = 0x215524u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x215528: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x215528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
    // 0x21552c: 0x34a54240  ori         $a1, $a1, 0x4240
    ctx->pc = 0x21552cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16960);
    // 0x215530: 0x70008010  mfhi1       $s0
    ctx->pc = 0x215530u;
    SET_GPR_U64(ctx, 16, ctx->hi1);
    // 0x215534: 0x3012  mflo        $a2
    ctx->pc = 0x215534u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x215538: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x215538u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x21553c: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x21553cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x215540: 0x2010  mfhi        $a0
    ctx->pc = 0x215540u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x215544: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x215544u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x215548: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x215548u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x21554c: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x21554cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x215550: 0x70003012  mflo1       $a2
    ctx->pc = 0x215550u;
    SET_GPR_U64(ctx, 6, ctx->lo1);
    // 0x215554: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x215554u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x215558: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x215558u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x21555c: 0xc07d9d0  jal         func_1F6740
    ctx->pc = 0x21555Cu;
    SET_GPR_U32(ctx, 31, 0x215564u);
    ctx->pc = 0x215560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21555Cu;
    // 0x215560: 0x2068025  or          $s0, $s0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6740u, 0x21555Cu, 0x215564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215564u;
label_215564:
    // 0x215564: 0x202102d  daddu       $v0, $s0, $v0
    ctx->pc = 0x215564u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
    // 0x215568: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x215568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21556c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21556cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215570: 0x3e00008  jr          $ra
    ctx->pc = 0x215570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215570u;
        // 0x215574: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215578u;
label_215578:
    // 0x215578: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x215578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21557c: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21557Cu;
    {
        const bool branch_taken_0x21557c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x215580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21557Cu;
        // 0x215580: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21557c) {
            ctx->pc = 0x215594u;
            goto label_215594;
        }
    }
    ctx->pc = 0x215584u;
    // 0x215584: 0xc07d95c  jal         func_1F6570
    ctx->pc = 0x215584u;
    SET_GPR_U32(ctx, 31, 0x21558Cu);
    ctx->pc = 0x1F6570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6570u, 0x215584u, 0x21558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21558Cu;
label_21558c:
    // 0x21558c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21558Cu;
    {
        const bool branch_taken_0x21558c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21558Cu;
        // 0x215590: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21558c) {
            ctx->pc = 0x2155A8u;
            goto label_2155a8;
        }
    }
    ctx->pc = 0x215594u;
label_215594:
    // 0x215594: 0x4107a  dsrl        $v0, $a0, 1
    ctx->pc = 0x215594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) >> 1);
    // 0x215598: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x215598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x21559c: 0xc07d95c  jal         func_1F6570
    ctx->pc = 0x21559Cu;
    SET_GPR_U32(ctx, 31, 0x2155A4u);
    ctx->pc = 0x2155A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21559Cu;
    // 0x2155a0: 0x822025  or          $a0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6570u, 0x21559Cu, 0x2155A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2155A4u;
label_2155a4:
    // 0x2155a4: 0x46000040  add.s       $f1, $f0, $f0
    ctx->pc = 0x2155a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2155a8:
    // 0x2155a8: 0x3c014d0c  lui         $at, 0x4D0C
    ctx->pc = 0x2155a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19724 << 16));
    // 0x2155ac: 0x3421a000  ori         $at, $at, 0xA000
    ctx->pc = 0x2155acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)40960);
    // 0x2155b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2155b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2155b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2155b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2155b8: 0x0  nop
    ctx->pc = 0x2155b8u;
    // NOP
    // 0x2155bc: 0x0  nop
    ctx->pc = 0x2155bcu;
    // NOP
    // 0x2155c0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x2155c0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2155c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2155C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2155C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2155C4u;
        // 0x2155c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2155C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2155CCu;
    // 0x2155cc: 0x0  nop
    ctx->pc = 0x2155ccu;
    // NOP
    // 0x2155d0: 0x3c014d0c  lui         $at, 0x4D0C
    ctx->pc = 0x2155d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19724 << 16));
    // 0x2155d4: 0x3421a000  ori         $at, $at, 0xA000
    ctx->pc = 0x2155d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)40960);
    // 0x2155d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2155d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2155dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2155dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2155e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2155e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2155e4: 0x0  nop
    ctx->pc = 0x2155e4u;
    // NOP
    // 0x2155e8: 0x0  nop
    ctx->pc = 0x2155e8u;
    // NOP
    // 0x2155ec: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x2155ecu;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x2155f0: 0xc07d98e  jal         func_1F6638
    ctx->pc = 0x2155F0u;
    SET_GPR_U32(ctx, 31, 0x2155F8u);
    ctx->pc = 0x1F6638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6638u, 0x2155F0u, 0x2155F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2155F8u;
label_2155f8:
    // 0x2155f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2155f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2155fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2155FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2155FCu;
        // 0x215600: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2155FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215604u;
    // 0x215604: 0x0  nop
    ctx->pc = 0x215604u;
    // NOP
    ctx->pc = 0x215608u;
}
