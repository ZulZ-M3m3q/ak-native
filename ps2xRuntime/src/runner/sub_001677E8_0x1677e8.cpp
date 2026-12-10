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

// Function: sub_001677E8
// Address: 0x1677e8 - 0x167e30
void sub_001677E8_0x1677e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001677E8_0x1677e8");
#endif

    switch (ctx->pc) {
        case 0x1677f4u: goto label_1677f4;
        case 0x167818u: goto label_167818;
        case 0x167834u: goto label_167834;
        case 0x167840u: goto label_167840;
        case 0x167870u: goto label_167870;
        case 0x1678c0u: goto label_1678c0;
        case 0x1678d8u: goto label_1678d8;
        case 0x1678fcu: goto label_1678fc;
        case 0x167908u: goto label_167908;
        case 0x16792cu: goto label_16792c;
        case 0x167938u: goto label_167938;
        case 0x167960u: goto label_167960;
        case 0x167988u: goto label_167988;
        case 0x1679b0u: goto label_1679b0;
        case 0x1679e0u: goto label_1679e0;
        case 0x167a10u: goto label_167a10;
        case 0x167ad8u: goto label_167ad8;
        case 0x167bd8u: goto label_167bd8;
        case 0x167d10u: goto label_167d10;
        case 0x167d20u: goto label_167d20;
        case 0x167d38u: goto label_167d38;
        case 0x167d48u: goto label_167d48;
        case 0x167d54u: goto label_167d54;
        case 0x167d68u: goto label_167d68;
        case 0x167d94u: goto label_167d94;
        case 0x167da8u: goto label_167da8;
        case 0x167db0u: goto label_167db0;
        case 0x167dbcu: goto label_167dbc;
        case 0x167dc4u: goto label_167dc4;
        case 0x167dd0u: goto label_167dd0;
        case 0x167ddcu: goto label_167ddc;
        case 0x167df0u: goto label_167df0;
        default: break;
    }

    ctx->pc = 0x1677e8u;

label_1677e8:
    // 0x1677e8: 0x948e0008  lhu         $t6, 0x8($a0)
    ctx->pc = 0x1677e8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1677ec: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1677ECu;
    {
        const bool branch_taken_0x1677ec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1677F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677ECu;
        // 0x1677f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1677ec) {
            ctx->pc = 0x167810u;
            goto label_167810;
        }
    }
    ctx->pc = 0x1677F4u;
label_1677f4:
    // 0x1677f4: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x1677f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1677f8: 0x948f0008  lhu         $t7, 0x8($a0)
    ctx->pc = 0x1677f8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1677fc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1677fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x167800: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x167800u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x167804: 0x0  nop
    ctx->pc = 0x167804u;
    // NOP
    // 0x167808: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x167808u;
    {
        const bool branch_taken_0x167808 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x16780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167808u;
        // 0x16780c: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167808) {
            ctx->pc = 0x1677F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1677f4;
        }
    }
    ctx->pc = 0x167810u;
label_167810:
    // 0x167810: 0x3e00008  jr          $ra
    ctx->pc = 0x167810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167818u;
label_167818:
    // 0x167818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x167818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16781c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16781cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x167820: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x167820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x167824: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x167824u;
    {
        const bool branch_taken_0x167824 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x167828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167824u;
        // 0x167828: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167824) {
            ctx->pc = 0x16785Cu;
            goto label_16785c;
        }
    }
    ctx->pc = 0x16782Cu;
    // 0x16782c: 0xc059dfa  jal         func_1677E8
    ctx->pc = 0x16782Cu;
    SET_GPR_U32(ctx, 31, 0x167834u);
    ctx->pc = 0x1677E8u;
    goto label_1677e8;
    ctx->pc = 0x167834u;
label_167834:
    // 0x167834: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x167834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x167838: 0x58400009  blezl       $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x167838u;
    {
        const bool branch_taken_0x167838 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x167838) {
            ctx->pc = 0x16783Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167838u;
            // 0x16783c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167860u;
            goto label_167860;
        }
    }
    ctx->pc = 0x167840u;
label_167840:
    // 0x167840: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x167840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x167844: 0x0  nop
    ctx->pc = 0x167844u;
    // NOP
    // 0x167848: 0x0  nop
    ctx->pc = 0x167848u;
    // NOP
    // 0x16784c: 0x0  nop
    ctx->pc = 0x16784cu;
    // NOP
    // 0x167850: 0x0  nop
    ctx->pc = 0x167850u;
    // NOP
    // 0x167854: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x167854u;
    {
        const bool branch_taken_0x167854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x167858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167854u;
        // 0x167858: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167854) {
            ctx->pc = 0x167840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167840;
        }
    }
    ctx->pc = 0x16785Cu;
label_16785c:
    // 0x16785c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16785cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_167860:
    // 0x167860: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x167860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x167864: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167864u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167868: 0x3e00008  jr          $ra
    ctx->pc = 0x167868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167868u;
        // 0x16786c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167870u;
label_167870:
    // 0x167870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x167870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x167874: 0x3c04003f  lui         $a0, 0x3F
    ctx->pc = 0x167874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    // 0x167878: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x167878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16787c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16787cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167880: 0x240602c0  addiu       $a2, $zero, 0x2C0
    ctx->pc = 0x167880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 704));
    // 0x167884: 0x2484f0d0  addiu       $a0, $a0, -0xF30
    ctx->pc = 0x167884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963408));
    // 0x167888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x167888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16788c: 0x807ffb0  j           func_1FFEC0
    ctx->pc = 0x16788Cu;
    ctx->pc = 0x167890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16788Cu;
    // 0x167890: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    sub_001FFEC0_0x1ffec0(rdram, ctx, runtime); return;
    ctx->pc = 0x167894u;
    // 0x167894: 0x0  nop
    ctx->pc = 0x167894u;
    // NOP
    // 0x167898: 0x3c0e003f  lui         $t6, 0x3F
    ctx->pc = 0x167898u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)63 << 16));
    // 0x16789c: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x16789cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1678a0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1678a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1678a4: 0x25cff380  addiu       $t7, $t6, -0xC80
    ctx->pc = 0x1678a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294964096));
    // 0x1678a8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x1678a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1678ac: 0xe5e20008  swc1        $f2, 0x8($t7)
    ctx->pc = 0x1678acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3EF388u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EF388u, _value); } while (0); }
    // 0x1678b0: 0xe5c0f380  swc1        $f0, -0xC80($t6)
    ctx->pc = 0x1678b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3EF380u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EF380u, _value); } while (0); }
    // 0x1678b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1678B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1678B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1678B4u;
        // 0x1678b8: 0xe5e10004  swc1        $f1, 0x4($t7) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1678B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1678BCu;
    // 0x1678bc: 0x0  nop
    ctx->pc = 0x1678bcu;
    // NOP
label_1678c0:
    // 0x1678c0: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1678c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1678c4: 0x25eef380  addiu       $t6, $t7, -0xC80
    ctx->pc = 0x1678c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294964096));
    // 0x1678c8: 0xe5ecf380  swc1        $f12, -0xC80($t7)
    ctx->pc = 0x1678c8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3EF380u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EF380u, _value); } while (0); }
    // 0x1678cc: 0xe5cd0004  swc1        $f13, 0x4($t6)
    ctx->pc = 0x1678ccu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3EF384u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EF384u, _value); } while (0); }
    // 0x1678d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1678D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1678D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1678D0u;
        // 0x1678d4: 0xe5ce0008  swc1        $f14, 0x8($t6) (Delay Slot)
        { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1678D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1678D8u;
label_1678d8:
    // 0x1678d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1678d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1678dc: 0x3c05003f  lui         $a1, 0x3F
    ctx->pc = 0x1678dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63 << 16));
    // 0x1678e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1678e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1678e4: 0x24a5f380  addiu       $a1, $a1, -0xC80
    ctx->pc = 0x1678e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964096));
    // 0x1678e8: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x1678e8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1678ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1678ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1678f0: 0xe7ad0004  swc1        $f13, 0x4($sp)
    ctx->pc = 0x1678f0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1678f4: 0xc05a6fc  jal         func_169BF0
    ctx->pc = 0x1678F4u;
    SET_GPR_U32(ctx, 31, 0x1678FCu);
    ctx->pc = 0x1678F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1678F4u;
    // 0x1678f8: 0xe7ae0008  swc1        $f14, 0x8($sp) (Delay Slot)
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x169BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169BF0u, 0x1678F4u, 0x1678FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1678FCu;
label_1678fc:
    // 0x1678fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1678fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x167900: 0x3e00008  jr          $ra
    ctx->pc = 0x167900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167900u;
        // 0x167904: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167908u;
label_167908:
    // 0x167908: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x167908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16790c: 0x3c05003f  lui         $a1, 0x3F
    ctx->pc = 0x16790cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63 << 16));
    // 0x167910: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x167910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x167914: 0x24a5f380  addiu       $a1, $a1, -0xC80
    ctx->pc = 0x167914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964096));
    // 0x167918: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x167918u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x16791c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x16791cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167920: 0xe7ad0004  swc1        $f13, 0x4($sp)
    ctx->pc = 0x167920u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x167924: 0xc05a7ba  jal         func_169EE8
    ctx->pc = 0x167924u;
    SET_GPR_U32(ctx, 31, 0x16792Cu);
    ctx->pc = 0x167928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167924u;
    // 0x167928: 0xe7ae0008  swc1        $f14, 0x8($sp) (Delay Slot)
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x169EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169EE8u, 0x167924u, 0x16792Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16792Cu;
label_16792c:
    // 0x16792c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16792cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x167930: 0x3e00008  jr          $ra
    ctx->pc = 0x167930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167930u;
        // 0x167934: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167938u;
label_167938:
    // 0x167938: 0x3c0e003f  lui         $t6, 0x3F
    ctx->pc = 0x167938u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)63 << 16));
    // 0x16793c: 0x8dcff0d0  lw          $t7, -0xF30($t6)
    ctx->pc = 0x16793cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3EF0D0u));
    // 0x167940: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x167940u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x167944: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x167944u;
    {
        const bool branch_taken_0x167944 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x167948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167944u;
        // 0x167948: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167944) {
            ctx->pc = 0x167980u;
            goto label_167980;
        }
    }
    ctx->pc = 0x16794Cu;
    // 0x16794c: 0x25ccf0d0  addiu       $t4, $t6, -0xF30
    ctx->pc = 0x16794cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 4294963408));
    // 0x167950: 0x1c0582d  daddu       $t3, $t6, $zero
    ctx->pc = 0x167950u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167954: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x167954u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167958: 0x258e0004  addiu       $t6, $t4, 0x4
    ctx->pc = 0x167958u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x16795c: 0x180682d  daddu       $t5, $t4, $zero
    ctx->pc = 0x16795cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_167960:
    // 0x167960: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x167960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x167964: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x167964u;
    {
        const bool branch_taken_0x167964 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x167968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167964u;
        // 0x167968: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167964) {
            ctx->pc = 0x167988u;
            goto label_167988;
        }
    }
    ctx->pc = 0x16796Cu;
    // 0x16796c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16796cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x167970: 0x284f0008  slti        $t7, $v0, 0x8
    ctx->pc = 0x167970u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x167974: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x167974u;
    {
        const bool branch_taken_0x167974 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x167978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167974u;
        // 0x167978: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167974) {
            ctx->pc = 0x167960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167960;
        }
    }
    ctx->pc = 0x16797Cu;
    // 0x16797c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x16797cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_167980:
    // 0x167980: 0x3e00008  jr          $ra
    ctx->pc = 0x167980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167988u;
label_167988:
    // 0x167988: 0x240e0050  addiu       $t6, $zero, 0x50
    ctx->pc = 0x167988u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x16798c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16798cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167990: 0x4e7018  mult        $t6, $v0, $t6
    ctx->pc = 0x167990u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x167994: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x167994u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x167998: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x167998u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x16799c: 0xadc00030  sw          $zero, 0x30($t6)
    ctx->pc = 0x16799cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 48), GPR_U32(ctx, 0));
    // 0x1679a0: 0x8d6ff0d0  lw          $t7, -0xF30($t3)
    ctx->pc = 0x1679a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294963408)));
    // 0x1679a4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1679a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1679a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1679A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1679ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1679A8u;
        // 0x1679ac: 0xad6ff0d0  sw          $t7, -0xF30($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4294963408), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1679A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1679B0u;
label_1679b0:
    // 0x1679b0: 0x3c0d003f  lui         $t5, 0x3F
    ctx->pc = 0x1679b0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)63 << 16));
    // 0x1679b4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1679b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1679b8: 0x25aff0d0  addiu       $t7, $t5, -0xF30
    ctx->pc = 0x1679b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294963408));
    // 0x1679bc: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x1679bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1679c0: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1679c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1679c4: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1679C4u;
    {
        const bool branch_taken_0x1679c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1679C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1679C4u;
        // 0x1679c8: 0x8daff0d0  lw          $t7, -0xF30($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294963408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1679c4) {
            ctx->pc = 0x1679D8u;
            goto label_1679d8;
        }
    }
    ctx->pc = 0x1679CCu;
    // 0x1679cc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1679ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1679d0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1679d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1679d4: 0xadaff0d0  sw          $t7, -0xF30($t5)
    ctx->pc = 0x1679d4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4294963408), GPR_U32(ctx, 15));
label_1679d8:
    // 0x1679d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1679D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1679D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1679E0u;
label_1679e0:
    // 0x1679e0: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1679e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1679e4: 0x47080  sll         $t6, $a0, 2
    ctx->pc = 0x1679e4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1679e8: 0x25edf0d0  addiu       $t5, $t7, -0xF30
    ctx->pc = 0x1679e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963408));
    // 0x1679ec: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1679ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1679f0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1679f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1679f4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1679F4u;
    {
        const bool branch_taken_0x1679f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1679F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1679F4u;
        // 0x1679f8: 0x240f0050  addiu       $t7, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1679f4) {
            ctx->pc = 0x167A08u;
            goto label_167a08;
        }
    }
    ctx->pc = 0x1679FCu;
    // 0x1679fc: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x1679fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x167a00: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x167a00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x167a04: 0xade50030  sw          $a1, 0x30($t7)
    ctx->pc = 0x167a04u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 48), GPR_U32(ctx, 5));
label_167a08:
    // 0x167a08: 0x3e00008  jr          $ra
    ctx->pc = 0x167A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167A10u;
label_167a10:
    // 0x167a10: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x167a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167a14: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x167a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x167a18: 0xc4820018  lwc1        $f2, 0x18($a0)
    ctx->pc = 0x167a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x167a1c: 0xc483001c  lwc1        $f3, 0x1C($a0)
    ctx->pc = 0x167a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x167a20: 0xe4a00010  swc1        $f0, 0x10($a1)
    ctx->pc = 0x167a20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x167a24: 0xe4a10014  swc1        $f1, 0x14($a1)
    ctx->pc = 0x167a24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x167a28: 0xe4a20018  swc1        $f2, 0x18($a1)
    ctx->pc = 0x167a28u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x167a2c: 0xe4a3001c  swc1        $f3, 0x1C($a1)
    ctx->pc = 0x167a2cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x167a30: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x167a30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x167a34: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x167a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167a38: 0xc4810024  lwc1        $f1, 0x24($a0)
    ctx->pc = 0x167a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x167a3c: 0xc4820028  lwc1        $f2, 0x28($a0)
    ctx->pc = 0x167a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x167a40: 0xe4a00020  swc1        $f0, 0x20($a1)
    ctx->pc = 0x167a40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
    // 0x167a44: 0xe4a10024  swc1        $f1, 0x24($a1)
    ctx->pc = 0x167a44u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
    // 0x167a48: 0xe4a20028  swc1        $f2, 0x28($a1)
    ctx->pc = 0x167a48u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 40), bits); }
    // 0x167a4c: 0xc4800030  lwc1        $f0, 0x30($a0)
    ctx->pc = 0x167a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167a50: 0xc4810034  lwc1        $f1, 0x34($a0)
    ctx->pc = 0x167a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x167a54: 0xc4820038  lwc1        $f2, 0x38($a0)
    ctx->pc = 0x167a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x167a58: 0xe4a00030  swc1        $f0, 0x30($a1)
    ctx->pc = 0x167a58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
    // 0x167a5c: 0xe4a10034  swc1        $f1, 0x34($a1)
    ctx->pc = 0x167a5cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 52), bits); }
    // 0x167a60: 0xe4a20038  swc1        $f2, 0x38($a1)
    ctx->pc = 0x167a60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 56), bits); }
    // 0x167a64: 0xacaf0004  sw          $t7, 0x4($a1)
    ctx->pc = 0x167a64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 15));
    // 0x167a68: 0xc4800044  lwc1        $f0, 0x44($a0)
    ctx->pc = 0x167a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167a6c: 0xc481003c  lwc1        $f1, 0x3C($a0)
    ctx->pc = 0x167a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x167a70: 0xc4820040  lwc1        $f2, 0x40($a0)
    ctx->pc = 0x167a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x167a74: 0xe4a00044  swc1        $f0, 0x44($a1)
    ctx->pc = 0x167a74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 68), bits); }
    // 0x167a78: 0xe4a1003c  swc1        $f1, 0x3C($a1)
    ctx->pc = 0x167a78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 60), bits); }
    // 0x167a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x167A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167A7Cu;
        // 0x167a80: 0xe4a20040  swc1        $f2, 0x40($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 64), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167A84u;
    // 0x167a84: 0x0  nop
    ctx->pc = 0x167a84u;
    // NOP
    // 0x167a88: 0x3c0e003f  lui         $t6, 0x3F
    ctx->pc = 0x167a88u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)63 << 16));
    // 0x167a8c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x167a8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x167a90: 0x25cdf0d0  addiu       $t5, $t6, -0xF30
    ctx->pc = 0x167a90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 4294963408));
    // 0x167a94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x167a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x167a98: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x167a98u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x167a9c: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x167a9cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167aa0: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x167aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x167aa4: 0x25ab0030  addiu       $t3, $t5, 0x30
    ctx->pc = 0x167aa4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 48));
    // 0x167aa8: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x167aa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x167aac: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x167AACu;
    {
        const bool branch_taken_0x167aac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x167AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167AACu;
        // 0x167ab0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167aac) {
            ctx->pc = 0x167AD8u;
            goto label_167ad8;
        }
    }
    ctx->pc = 0x167AB4u;
    // 0x167ab4: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x167ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x167ab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x167ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167abc: 0x1852818  mult        $a1, $t4, $a1
    ctx->pc = 0x167abcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x167ac0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x167ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167ac4: 0xad7021  addu        $t6, $a1, $t5
    ctx->pc = 0x167ac4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x167ac8: 0xadcf0030  sw          $t7, 0x30($t6)
    ctx->pc = 0x167ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 48), GPR_U32(ctx, 15));
    // 0x167acc: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x167accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x167ad0: 0x8059e84  j           func_167A10
    ctx->pc = 0x167AD0u;
    ctx->pc = 0x167AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167AD0u;
    // 0x167ad4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167A10u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_167a10;
    ctx->pc = 0x167AD8u;
label_167ad8:
    // 0x167ad8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x167ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167adc: 0x3e00008  jr          $ra
    ctx->pc = 0x167ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167ADCu;
        // 0x167ae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167AE4u;
    // 0x167ae4: 0x0  nop
    ctx->pc = 0x167ae4u;
    // NOP
    // 0x167ae8: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x167ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x167aec: 0x47080  sll         $t6, $a0, 2
    ctx->pc = 0x167aecu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x167af0: 0x25eff0d0  addiu       $t7, $t7, -0xF30
    ctx->pc = 0x167af0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963408));
    // 0x167af4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x167af4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x167af8: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x167af8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x167afc: 0x11a00015  beqz        $t5, . + 4 + (0x15 << 2)
    ctx->pc = 0x167AFCu;
    {
        const bool branch_taken_0x167afc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x167B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167AFCu;
        // 0x167b00: 0x25ec0030  addiu       $t4, $t7, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167afc) {
            ctx->pc = 0x167B54u;
            goto label_167b54;
        }
    }
    ctx->pc = 0x167B04u;
    // 0x167b04: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x167b04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x167b08: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x167b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167b0c: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x167b0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x167b10: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x167b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x167b14: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x167b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x167b18: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x167b18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167b1c: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x167b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x167b20: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x167b20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x167b24: 0xe5e00010  swc1        $f0, 0x10($t7)
    ctx->pc = 0x167b24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 16), bits); }
    // 0x167b28: 0xe5e10014  swc1        $f1, 0x14($t7)
    ctx->pc = 0x167b28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 20), bits); }
    // 0x167b2c: 0xe5e20018  swc1        $f2, 0x18($t7)
    ctx->pc = 0x167b2cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 24), bits); }
    // 0x167b30: 0xe5e3001c  swc1        $f3, 0x1C($t7)
    ctx->pc = 0x167b30u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 28), bits); }
    // 0x167b34: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x167b34u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    // 0x167b38: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x167b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167b3c: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x167b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x167b40: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x167b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x167b44: 0xe5e00038  swc1        $f0, 0x38($t7)
    ctx->pc = 0x167b44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 56), bits); }
    // 0x167b48: 0xe5e10030  swc1        $f1, 0x30($t7)
    ctx->pc = 0x167b48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 48), bits); }
    // 0x167b4c: 0xe5e20034  swc1        $f2, 0x34($t7)
    ctx->pc = 0x167b4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 52), bits); }
    // 0x167b50: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x167b50u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
label_167b54:
    // 0x167b54: 0x3e00008  jr          $ra
    ctx->pc = 0x167B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167B5Cu;
    // 0x167b5c: 0x0  nop
    ctx->pc = 0x167b5cu;
    // NOP
    // 0x167b60: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x167b60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x167b64: 0x47080  sll         $t6, $a0, 2
    ctx->pc = 0x167b64u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x167b68: 0x25eff0d0  addiu       $t7, $t7, -0xF30
    ctx->pc = 0x167b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963408));
    // 0x167b6c: 0x25ed0030  addiu       $t5, $t7, 0x30
    ctx->pc = 0x167b6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 48));
    // 0x167b70: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x167b70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x167b74: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x167b74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x167b78: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x167B78u;
    {
        const bool branch_taken_0x167b78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x167B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167B78u;
        // 0x167b7c: 0x240f0050  addiu       $t7, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167b78) {
            ctx->pc = 0x167BD0u;
            goto label_167bd0;
        }
    }
    ctx->pc = 0x167B80u;
    // 0x167b80: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x167b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x167b84: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x167b84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x167b88: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x167b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x167b8c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x167b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167b90: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x167b90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167b94: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x167b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x167b98: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x167b98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x167b9c: 0xe5e10010  swc1        $f1, 0x10($t7)
    ctx->pc = 0x167b9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 16), bits); }
    // 0x167ba0: 0xe5e20014  swc1        $f2, 0x14($t7)
    ctx->pc = 0x167ba0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 20), bits); }
    // 0x167ba4: 0xe5e00018  swc1        $f0, 0x18($t7)
    ctx->pc = 0x167ba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 24), bits); }
    // 0x167ba8: 0xe5e3001c  swc1        $f3, 0x1C($t7)
    ctx->pc = 0x167ba8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 28), bits); }
    // 0x167bac: 0xadee0004  sw          $t6, 0x4($t7)
    ctx->pc = 0x167bacu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 14));
    // 0x167bb0: 0xc4c20008  lwc1        $f2, 0x8($a2)
    ctx->pc = 0x167bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x167bb4: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x167bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167bb8: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x167bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x167bbc: 0xe5e00020  swc1        $f0, 0x20($t7)
    ctx->pc = 0x167bbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 32), bits); }
    // 0x167bc0: 0xe5ec003c  swc1        $f12, 0x3C($t7)
    ctx->pc = 0x167bc0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 60), bits); }
    // 0x167bc4: 0xe5e10024  swc1        $f1, 0x24($t7)
    ctx->pc = 0x167bc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 36), bits); }
    // 0x167bc8: 0xe5e20028  swc1        $f2, 0x28($t7)
    ctx->pc = 0x167bc8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 40), bits); }
    // 0x167bcc: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x167bccu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
label_167bd0:
    // 0x167bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x167BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167BD8u;
label_167bd8:
    // 0x167bd8: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x167bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x167bdc: 0x47080  sll         $t6, $a0, 2
    ctx->pc = 0x167bdcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x167be0: 0x25eff0d0  addiu       $t7, $t7, -0xF30
    ctx->pc = 0x167be0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963408));
    // 0x167be4: 0x25ed0030  addiu       $t5, $t7, 0x30
    ctx->pc = 0x167be4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 48));
    // 0x167be8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x167be8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x167bec: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x167becu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x167bf0: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x167BF0u;
    {
        const bool branch_taken_0x167bf0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x167BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167BF0u;
        // 0x167bf4: 0x240f0050  addiu       $t7, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167bf0) {
            ctx->pc = 0x167C6Cu;
            goto label_167c6c;
        }
    }
    ctx->pc = 0x167BF8u;
    // 0x167bf8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x167bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167bfc: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x167bfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x167c00: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x167c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x167c04: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x167c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x167c08: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x167c08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167c0c: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x167c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x167c10: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x167c10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x167c14: 0xe5e00010  swc1        $f0, 0x10($t7)
    ctx->pc = 0x167c14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 16), bits); }
    // 0x167c18: 0xe5e10014  swc1        $f1, 0x14($t7)
    ctx->pc = 0x167c18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 20), bits); }
    // 0x167c1c: 0xe5e20018  swc1        $f2, 0x18($t7)
    ctx->pc = 0x167c1cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 24), bits); }
    // 0x167c20: 0xe5e3001c  swc1        $f3, 0x1C($t7)
    ctx->pc = 0x167c20u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 28), bits); }
    // 0x167c24: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x167c24u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    // 0x167c28: 0xc4c20008  lwc1        $f2, 0x8($a2)
    ctx->pc = 0x167c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x167c2c: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x167c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167c30: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x167c30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x167c34: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x167c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x167c38: 0xe5e00020  swc1        $f0, 0x20($t7)
    ctx->pc = 0x167c38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 32), bits); }
    // 0x167c3c: 0xe5e10024  swc1        $f1, 0x24($t7)
    ctx->pc = 0x167c3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 36), bits); }
    // 0x167c40: 0xe5e20028  swc1        $f2, 0x28($t7)
    ctx->pc = 0x167c40u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 40), bits); }
    // 0x167c44: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x167c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x167c48: 0xc4e20008  lwc1        $f2, 0x8($a3)
    ctx->pc = 0x167c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x167c4c: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x167c4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167c50: 0xadee0004  sw          $t6, 0x4($t7)
    ctx->pc = 0x167c50u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 14));
    // 0x167c54: 0xe5ee0044  swc1        $f14, 0x44($t7)
    ctx->pc = 0x167c54u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 68), bits); }
    // 0x167c58: 0xe5e10030  swc1        $f1, 0x30($t7)
    ctx->pc = 0x167c58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 48), bits); }
    // 0x167c5c: 0xe5e00034  swc1        $f0, 0x34($t7)
    ctx->pc = 0x167c5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 52), bits); }
    // 0x167c60: 0xe5e20038  swc1        $f2, 0x38($t7)
    ctx->pc = 0x167c60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 56), bits); }
    // 0x167c64: 0xe5ec003c  swc1        $f12, 0x3C($t7)
    ctx->pc = 0x167c64u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 60), bits); }
    // 0x167c68: 0xe5ed0040  swc1        $f13, 0x40($t7)
    ctx->pc = 0x167c68u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 64), bits); }
label_167c6c:
    // 0x167c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x167C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167C74u;
    // 0x167c74: 0x0  nop
    ctx->pc = 0x167c74u;
    // NOP
    // 0x167c78: 0x3c02003f  lui         $v0, 0x3F
    ctx->pc = 0x167c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x167c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x167C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167C7Cu;
        // 0x167c80: 0x2442f0d0  addiu       $v0, $v0, -0xF30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963408));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167C84u;
    // 0x167c84: 0x0  nop
    ctx->pc = 0x167c84u;
    // NOP
    // 0x167c88: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x167c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x167c8c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x167c8cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x167c90: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x167c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x167c94: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x167c94u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x167c98: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x167c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x167c9c: 0x25cfaf48  addiu       $t7, $t6, -0x50B8
    ctx->pc = 0x167c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946632));
    // 0x167ca0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x167ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x167ca4: 0x25aca770  addiu       $t4, $t5, -0x5890
    ctx->pc = 0x167ca4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 4294944624));
    // 0x167ca8: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x167ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x167cac: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x167cacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x167cb0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x167cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x167cb4: 0x2484a780  addiu       $a0, $a0, -0x5880
    ctx->pc = 0x167cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944640));
    // 0x167cb8: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x167cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x167cbc: 0x3c10003f  lui         $s0, 0x3F
    ctx->pc = 0x167cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
    // 0x167cc0: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x167cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x167cc4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x167cc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167cc8: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x167cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
    // 0x167ccc: 0x3c150037  lui         $s5, 0x37
    ctx->pc = 0x167cccu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)55 << 16));
    // 0x167cd0: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x167cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x167cd4: 0x3c160037  lui         $s6, 0x37
    ctx->pc = 0x167cd4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)55 << 16));
    // 0x167cd8: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x167cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x167cdc: 0x3c170038  lui         $s7, 0x38
    ctx->pc = 0x167cdcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)56 << 16));
    // 0x167ce0: 0x3c1e0038  lui         $fp, 0x38
    ctx->pc = 0x167ce0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)56 << 16));
    // 0x167ce4: 0x8dcbaf48  lw          $t3, -0x50B8($t6)
    ctx->pc = 0x167ce4u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x37AF48u));
    // 0x167ce8: 0x8dea0004  lw          $t2, 0x4($t7)
    ctx->pc = 0x167ce8u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x37AF4Cu));
    // 0x167cec: 0x8daea770  lw          $t6, -0x5890($t5)
    ctx->pc = 0x167cecu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x36A770u));
    // 0x167cf0: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x167cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x36A774u));
    // 0x167cf4: 0x8d8d0008  lw          $t5, 0x8($t4)
    ctx->pc = 0x167cf4u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x36A778u));
    // 0x167cf8: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x167cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
    // 0x167cfc: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x167cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x167d00: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x167d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x167d04: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x167d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x167d08: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167D08u;
    SET_GPR_U32(ctx, 31, 0x167D10u);
    ctx->pc = 0x167D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167D08u;
    // 0x167d0c: 0xafad0018  sw          $t5, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167D08u, 0x167D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167D10u;
label_167d10:
    // 0x167d10: 0x8e05f0d0  lw          $a1, -0xF30($s0)
    ctx->pc = 0x167d10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963408)));
    // 0x167d14: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x167d14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x167d18: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167D18u;
    SET_GPR_U32(ctx, 31, 0x167D20u);
    ctx->pc = 0x167D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167D18u;
    // 0x167d1c: 0x2484a7d8  addiu       $a0, $a0, -0x5828 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167D18u, 0x167D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167D20u;
label_167d20:
    // 0x167d20: 0x2610f0d0  addiu       $s0, $s0, -0xF30
    ctx->pc = 0x167d20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963408));
    // 0x167d24: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x167d24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x167d28: 0x26130004  addiu       $s3, $s0, 0x4
    ctx->pc = 0x167d28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x167d2c: 0x2484a7f0  addiu       $a0, $a0, -0x5810
    ctx->pc = 0x167d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944752));
    // 0x167d30: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167D30u;
    SET_GPR_U32(ctx, 31, 0x167D38u);
    ctx->pc = 0x167D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167D30u;
    // 0x167d34: 0x26120030  addiu       $s2, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167D30u, 0x167D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167D38u;
label_167d38:
    // 0x167d38: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x167d38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x167d3c: 0x260502b0  addiu       $a1, $s0, 0x2B0
    ctx->pc = 0x167d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x167d40: 0xc059f8c  jal         func_167E30
    ctx->pc = 0x167D40u;
    SET_GPR_U32(ctx, 31, 0x167D48u);
    ctx->pc = 0x167D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167D40u;
    // 0x167d44: 0x2484af60  addiu       $a0, $a0, -0x50A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167E30u, 0x167D40u, 0x167D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167D48u;
label_167d48:
    // 0x167d48: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x167d48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x167d4c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167D4Cu;
    SET_GPR_U32(ctx, 31, 0x167D54u);
    ctx->pc = 0x167D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167D4Cu;
    // 0x167d50: 0x2484af68  addiu       $a0, $a0, -0x5098 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167D4Cu, 0x167D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167D54u;
label_167d54:
    // 0x167d54: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x167d54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x167d58: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x167D58u;
    {
        const bool branch_taken_0x167d58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x167D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167D58u;
        // 0x167d5c: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167d58) {
            ctx->pc = 0x167DF0u;
            goto label_167df0;
        }
    }
    ctx->pc = 0x167D60u;
    // 0x167d60: 0xc059524  jal         func_165490
    ctx->pc = 0x167D60u;
    SET_GPR_U32(ctx, 31, 0x167D68u);
    ctx->pc = 0x167D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167D60u;
    // 0x167d64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165490u, 0x167D60u, 0x167D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167D68u;
label_167d68:
    // 0x167d68: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x167d68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x167d6c: 0x26a4a798  addiu       $a0, $s5, -0x5868
    ctx->pc = 0x167d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294944664));
    // 0x167d70: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x167d70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x167d74: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x167d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167d78: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x167d78u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x167d7c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x167d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x167d80: 0x1dd7021  addu        $t6, $t6, $sp
    ctx->pc = 0x167d80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
    // 0x167d84: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x167d84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x167d88: 0x8dc60000  lw          $a2, 0x0($t6)
    ctx->pc = 0x167d88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x167d8c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167D8Cu;
    SET_GPR_U32(ctx, 31, 0x167D94u);
    ctx->pc = 0x167D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167D8Cu;
    // 0x167d90: 0x8de70010  lw          $a3, 0x10($t7) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167D8Cu, 0x167D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167D94u;
label_167d94:
    // 0x167d94: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x167d94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x167d98: 0x15e00015  bnez        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x167D98u;
    {
        const bool branch_taken_0x167d98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x167D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167D98u;
        // 0x167d9c: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167d98) {
            ctx->pc = 0x167DF0u;
            goto label_167df0;
        }
    }
    ctx->pc = 0x167DA0u;
    // 0x167da0: 0xc059524  jal         func_165490
    ctx->pc = 0x167DA0u;
    SET_GPR_U32(ctx, 31, 0x167DA8u);
    ctx->pc = 0x165490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165490u, 0x167DA0u, 0x167DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167DA8u;
label_167da8:
    // 0x167da8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167DA8u;
    SET_GPR_U32(ctx, 31, 0x167DB0u);
    ctx->pc = 0x167DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167DA8u;
    // 0x167dac: 0x27c4af58  addiu       $a0, $fp, -0x50A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294946648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167DA8u, 0x167DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167DB0u;
label_167db0:
    // 0x167db0: 0x26450010  addiu       $a1, $s2, 0x10
    ctx->pc = 0x167db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x167db4: 0xc059f8c  jal         func_167E30
    ctx->pc = 0x167DB4u;
    SET_GPR_U32(ctx, 31, 0x167DBCu);
    ctx->pc = 0x167DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167DB4u;
    // 0x167db8: 0x26e4af50  addiu       $a0, $s7, -0x50B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294946640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167E30u, 0x167DB4u, 0x167DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167DBCu;
label_167dbc:
    // 0x167dbc: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x167DBCu;
    SET_GPR_U32(ctx, 31, 0x167DC4u);
    ctx->pc = 0x167DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167DBCu;
    // 0x167dc0: 0xc64c0030  lwc1        $f12, 0x30($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x167DBCu, 0x167DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167DC4u;
label_167dc4:
    // 0x167dc4: 0xc64c0034  lwc1        $f12, 0x34($s2)
    ctx->pc = 0x167dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x167dc8: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x167DC8u;
    SET_GPR_U32(ctx, 31, 0x167DD0u);
    ctx->pc = 0x167DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167DC8u;
    // 0x167dcc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x167DC8u, 0x167DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167DD0u;
label_167dd0:
    // 0x167dd0: 0xc64c0038  lwc1        $f12, 0x38($s2)
    ctx->pc = 0x167dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x167dd4: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x167DD4u;
    SET_GPR_U32(ctx, 31, 0x167DDCu);
    ctx->pc = 0x167DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167DD4u;
    // 0x167dd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x167DD4u, 0x167DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167DDCu;
label_167ddc:
    // 0x167ddc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x167ddcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167de0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x167de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167de4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x167de4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167de8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x167DE8u;
    SET_GPR_U32(ctx, 31, 0x167DF0u);
    ctx->pc = 0x167DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167DE8u;
    // 0x167dec: 0x26c4a7b8  addiu       $a0, $s6, -0x5848 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294944696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x167DE8u, 0x167DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167DF0u;
label_167df0:
    // 0x167df0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x167df0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x167df4: 0x2a8f0008  slti        $t7, $s4, 0x8
    ctx->pc = 0x167df4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x167df8: 0x15e0ffd6  bnez        $t7, . + 4 + (-0x2A << 2)
    ctx->pc = 0x167DF8u;
    {
        const bool branch_taken_0x167df8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x167DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167DF8u;
        // 0x167dfc: 0x26520050  addiu       $s2, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167df8) {
            ctx->pc = 0x167D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167d54;
        }
    }
    ctx->pc = 0x167E00u;
    // 0x167e00: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x167e00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x167e04: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x167e04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x167e08: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x167e08u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x167e0c: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x167e0cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x167e10: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x167e10u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x167e14: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x167e14u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x167e18: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x167e18u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x167e1c: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x167e1cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x167e20: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x167e20u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x167e24: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x167e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x167e28: 0x3e00008  jr          $ra
    ctx->pc = 0x167E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167E28u;
        // 0x167e2c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167E30u;
}
