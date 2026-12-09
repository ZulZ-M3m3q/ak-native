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

// Function: sub_00247318
// Address: 0x247318 - 0x2473c8
void sub_00247318_0x247318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247318_0x247318");
#endif

    switch (ctx->pc) {
        case 0x247318u: goto label_247318;
        case 0x24731cu: goto label_24731c;
        case 0x247320u: goto label_247320;
        case 0x247324u: goto label_247324;
        case 0x247328u: goto label_247328;
        case 0x24732cu: goto label_24732c;
        case 0x247330u: goto label_247330;
        case 0x247334u: goto label_247334;
        case 0x247338u: goto label_247338;
        case 0x24733cu: goto label_24733c;
        case 0x247340u: goto label_247340;
        case 0x247344u: goto label_247344;
        case 0x247348u: goto label_247348;
        case 0x24734cu: goto label_24734c;
        case 0x247350u: goto label_247350;
        case 0x247354u: goto label_247354;
        case 0x247358u: goto label_247358;
        case 0x24735cu: goto label_24735c;
        case 0x247360u: goto label_247360;
        case 0x247364u: goto label_247364;
        case 0x247368u: goto label_247368;
        case 0x24736cu: goto label_24736c;
        case 0x247370u: goto label_247370;
        case 0x247374u: goto label_247374;
        case 0x247378u: goto label_247378;
        case 0x24737cu: goto label_24737c;
        case 0x247380u: goto label_247380;
        case 0x247384u: goto label_247384;
        case 0x247388u: goto label_247388;
        case 0x24738cu: goto label_24738c;
        case 0x247390u: goto label_247390;
        case 0x247394u: goto label_247394;
        case 0x247398u: goto label_247398;
        case 0x24739cu: goto label_24739c;
        case 0x2473a0u: goto label_2473a0;
        case 0x2473a4u: goto label_2473a4;
        case 0x2473a8u: goto label_2473a8;
        case 0x2473acu: goto label_2473ac;
        case 0x2473b0u: goto label_2473b0;
        case 0x2473b4u: goto label_2473b4;
        case 0x2473b8u: goto label_2473b8;
        case 0x2473bcu: goto label_2473bc;
        case 0x2473c0u: goto label_2473c0;
        case 0x2473c4u: goto label_2473c4;
        default: break;
    }

    ctx->pc = 0x247318u;

label_247318:
    // 0x247318: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x247318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_24731c:
    // 0x24731c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24731cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_247320:
    // 0x247320: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_247324:
    // 0x247324: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x247324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_247328:
    // 0x247328: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x247328u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24732c:
    // 0x24732c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24732cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247330:
    // 0x247330: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x247330u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_247334:
    // 0x247334: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x247334u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_247338:
    // 0x247338: 0xc08f07c  jal         func_23C1F0
label_24733c:
    if (ctx->pc == 0x24733Cu) {
        ctx->pc = 0x24733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247338u;
        // 0x24733c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247340u;
        goto label_247340;
    }
    ctx->pc = 0x247338u;
    SET_GPR_U32(ctx, 31, 0x247340u);
    ctx->pc = 0x24733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247338u;
    // 0x24733c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247338u, 0x247340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247340u;
label_247340:
    // 0x247340: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x247340u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_247344:
    // 0x247344: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x247344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_247348:
    // 0x247348: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x247348u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24734c:
    // 0x24734c: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x24734cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_247350:
    // 0x247350: 0x1e0f809  jalr        $t7
label_247354:
    if (ctx->pc == 0x247354u) {
        ctx->pc = 0x247354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247350u;
        // 0x247354: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247358u;
        goto label_247358;
    }
    ctx->pc = 0x247350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x247358u);
        ctx->pc = 0x247354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247350u;
        // 0x247354: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247350u, 0x247358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247358u;
label_247358:
    // 0x247358: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x247358u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_24735c:
    // 0x24735c: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x24735cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_247360:
    // 0x247360: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x247360u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247364:
    // 0x247364: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x247364u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_247368:
    // 0x247368: 0x1e0f809  jalr        $t7
label_24736c:
    if (ctx->pc == 0x24736Cu) {
        ctx->pc = 0x24736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247368u;
        // 0x24736c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x247370u;
        goto label_247370;
    }
    ctx->pc = 0x247368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x247370u);
        ctx->pc = 0x24736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247368u;
        // 0x24736c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247368u, 0x247370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247370u;
label_247370:
    // 0x247370: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x247370u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_247374:
    // 0x247374: 0xc07cc4a  jal         func_1F3128
label_247378:
    if (ctx->pc == 0x247378u) {
        ctx->pc = 0x247378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247374u;
        // 0x247378: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x24737Cu;
        goto label_24737c;
    }
    ctx->pc = 0x247374u;
    SET_GPR_U32(ctx, 31, 0x24737Cu);
    ctx->pc = 0x247378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247374u;
    // 0x247378: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3128u, 0x247374u, 0x24737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24737Cu;
label_24737c:
    // 0x24737c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24737cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247380:
    // 0x247380: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x247380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_247384:
    // 0x247384: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x247384u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_247388:
    // 0x247388: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x247388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_24738c:
    // 0x24738c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24738cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_247390:
    // 0x247390: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x247390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_247394:
    // 0x247394: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x247394u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_247398:
    // 0x247398: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x247398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_24739c:
    // 0x24739c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x24739cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2473a0:
    // 0x2473a0: 0x1c0f809  jalr        $t6
label_2473a4:
    if (ctx->pc == 0x2473A4u) {
        ctx->pc = 0x2473A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2473A0u;
        // 0x2473a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2473A8u;
        goto label_2473a8;
    }
    ctx->pc = 0x2473A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2473A8u);
        ctx->pc = 0x2473A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2473A0u;
        // 0x2473a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2473A0u, 0x2473A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2473A8u;
label_2473a8:
    // 0x2473a8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2473a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2473ac:
    // 0x2473ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2473acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2473b0:
    // 0x2473b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2473b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2473b4:
    // 0x2473b4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2473b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2473b8:
    // 0x2473b8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2473b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2473bc:
    // 0x2473bc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x2473bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2473c0:
    // 0x2473c0: 0x3e00008  jr          $ra
label_2473c4:
    if (ctx->pc == 0x2473C4u) {
        ctx->pc = 0x2473C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2473C0u;
        // 0x2473c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2473C8u;
        goto label_fallthrough_0x2473c0;
    }
    ctx->pc = 0x2473C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2473C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2473C0u;
        // 0x2473c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2473C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2473c0:
    ctx->pc = 0x2473C8u;
}
