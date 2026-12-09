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

// Function: sub_001751A8
// Address: 0x1751a8 - 0x1762b0
void sub_001751A8_0x1751a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001751A8_0x1751a8");
#endif

    switch (ctx->pc) {
        case 0x1751d8u: goto label_1751d8;
        case 0x175200u: goto label_175200;
        case 0x175248u: goto label_175248;
        case 0x175278u: goto label_175278;
        case 0x1752b4u: goto label_1752b4;
        case 0x175358u: goto label_175358;
        case 0x175394u: goto label_175394;
        case 0x1753d4u: goto label_1753d4;
        case 0x175410u: goto label_175410;
        case 0x1754fcu: goto label_1754fc;
        case 0x175520u: goto label_175520;
        case 0x1755dcu: goto label_1755dc;
        case 0x1756b4u: goto label_1756b4;
        case 0x1756d4u: goto label_1756d4;
        case 0x1756e0u: goto label_1756e0;
        case 0x175708u: goto label_175708;
        case 0x175760u: goto label_175760;
        case 0x1757a8u: goto label_1757a8;
        case 0x175818u: goto label_175818;
        case 0x17589cu: goto label_17589c;
        case 0x1759a0u: goto label_1759a0;
        case 0x1759b0u: goto label_1759b0;
        case 0x1759c8u: goto label_1759c8;
        case 0x1759ccu: goto label_1759cc;
        case 0x1759d8u: goto label_1759d8;
        case 0x175a5cu: goto label_175a5c;
        case 0x175a88u: goto label_175a88;
        case 0x175a90u: goto label_175a90;
        case 0x175a98u: goto label_175a98;
        case 0x175ab8u: goto label_175ab8;
        case 0x175b28u: goto label_175b28;
        case 0x175b94u: goto label_175b94;
        case 0x175ba4u: goto label_175ba4;
        case 0x175bd0u: goto label_175bd0;
        case 0x175bd8u: goto label_175bd8;
        case 0x175c34u: goto label_175c34;
        case 0x175c38u: goto label_175c38;
        case 0x175c40u: goto label_175c40;
        case 0x175c60u: goto label_175c60;
        case 0x175c94u: goto label_175c94;
        case 0x175c98u: goto label_175c98;
        case 0x175ca4u: goto label_175ca4;
        case 0x175cd4u: goto label_175cd4;
        case 0x175cdcu: goto label_175cdc;
        case 0x175d00u: goto label_175d00;
        case 0x175d08u: goto label_175d08;
        case 0x175d10u: goto label_175d10;
        case 0x175d18u: goto label_175d18;
        case 0x175d20u: goto label_175d20;
        case 0x175d28u: goto label_175d28;
        case 0x175d30u: goto label_175d30;
        case 0x175dfcu: goto label_175dfc;
        case 0x175f1cu: goto label_175f1c;
        case 0x175f34u: goto label_175f34;
        case 0x175f3cu: goto label_175f3c;
        case 0x17608cu: goto label_17608c;
        case 0x1760d8u: goto label_1760d8;
        case 0x17616cu: goto label_17616c;
        case 0x1761fcu: goto label_1761fc;
        case 0x1762a4u: goto label_1762a4;
        default: break;
    }

    ctx->pc = 0x1751a8u;

label_1751a8:
    // 0x1751a8: 0x8c8e0088  lw          $t6, 0x88($a0)
    ctx->pc = 0x1751a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 136)));
    // 0x1751ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1751acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1751b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1751b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1751b4: 0xaf8ea2e8  sw          $t6, -0x5D18($gp)
    ctx->pc = 0x1751b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943464), GPR_U32(ctx, 14));
    // 0x1751b8: 0x948f004c  lhu         $t7, 0x4C($a0)
    ctx->pc = 0x1751b8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x1751bc: 0x48af0800  qmtc2.ni    $t7, $vf1
    ctx->pc = 0x1751bcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1751c0: 0x4a000c3e  vrinit      $R, $vf1x
    ctx->pc = 0x1751c0u;
    {
    float src = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0)));
    uint32_t seed; std::memcpy(&seed, &src, sizeof(seed));

    // PS2 uses a specific LFSR initialization pattern
    if (seed == 0) seed = 1;

    uint32_t r0 = seed;
    uint32_t r1 = seed * 0x41C64E6D + 0x3039;
    uint32_t r2 = r1 * 0x41C64E6D + 0x3039;
    uint32_t r3 = r2 * 0x41C64E6D + 0x3039;

    ctx->vu0_r = _mm_castsi128_ps(_mm_set_epi32(r3, r2, r1, r0));
}
    // 0x1751c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1751c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1751c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1751c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1751cc: 0x805d476  j           func_1751D8
    ctx->pc = 0x1751CCu;
    ctx->pc = 0x1751D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1751CCu;
    // 0x1751d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1751D8u;
    goto label_1751d8;
    ctx->pc = 0x1751D4u;
    // 0x1751d4: 0x0  nop
    ctx->pc = 0x1751d4u;
    // NOP
label_1751d8:
    // 0x1751d8: 0x8c8f00a0  lw          $t7, 0xA0($a0)
    ctx->pc = 0x1751d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x1751dc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1751dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1751e0: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x1751e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1751e4: 0x8f8fa2e8  lw          $t7, -0x5D18($gp)
    ctx->pc = 0x1751e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943464)));
    // 0x1751e8: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x1751e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1751ec: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1751ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1751f0: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x1751f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1751f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1751F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1751F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1751F4u;
        // 0x1751f8: 0xaf8fa2ec  sw          $t7, -0x5D14($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943468), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1751F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1751FCu;
    // 0x1751fc: 0x0  nop
    ctx->pc = 0x1751fcu;
    // NOP
label_175200:
    // 0x175200: 0x8ccf0040  lw          $t7, 0x40($a2)
    ctx->pc = 0x175200u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x175204: 0x8f8ea2ec  lw          $t6, -0x5D14($gp)
    ctx->pc = 0x175204u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943468)));
    // 0x175208: 0xef7818  mult        $t7, $a3, $t7
    ctx->pc = 0x175208u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x17520c: 0x1e87821  addu        $t7, $t7, $t0
    ctx->pc = 0x17520cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
    // 0x175210: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x175210u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x175214: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x175214u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x175218: 0x95ed0000  lhu         $t5, 0x0($t7)
    ctx->pc = 0x175218u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x17521c: 0xa48d0000  sh          $t5, 0x0($a0)
    ctx->pc = 0x17521cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x175220: 0x8ccf0040  lw          $t7, 0x40($a2)
    ctx->pc = 0x175220u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x175224: 0xef3818  mult        $a3, $a3, $t7
    ctx->pc = 0x175224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x175228: 0x8f8fa2ec  lw          $t7, -0x5D14($gp)
    ctx->pc = 0x175228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943468)));
    // 0x17522c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x17522cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x175230: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x175230u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x175234: 0xef3821  addu        $a3, $a3, $t7
    ctx->pc = 0x175234u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
    // 0x175238: 0x94ee0002  lhu         $t6, 0x2($a3)
    ctx->pc = 0x175238u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x17523c: 0x3e00008  jr          $ra
    ctx->pc = 0x17523Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17523Cu;
        // 0x175240: 0xa4ae0000  sh          $t6, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17523Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175244u;
    // 0x175244: 0x0  nop
    ctx->pc = 0x175244u;
    // NOP
label_175248:
    // 0x175248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17524c: 0x8c98003c  lw          $t8, 0x3C($a0)
    ctx->pc = 0x17524cu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x175250: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x175250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x175254: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x175254u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175258: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x175258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x17525c: 0x8f91a2ec  lw          $s1, -0x5D14($gp)
    ctx->pc = 0x17525cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943468)));
    // 0x175260: 0x8c990040  lw          $t9, 0x40($a0)
    ctx->pc = 0x175260u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x175264: 0x1b000037  blez        $t8, . + 4 + (0x37 << 2)
    ctx->pc = 0x175264u;
    {
        const bool branch_taken_0x175264 = (GPR_S64(ctx, 24) <= 0);
        ctx->pc = 0x175268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175264u;
        // 0x175268: 0x8c8f0048  lw          $t7, 0x48($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175264) {
            ctx->pc = 0x175344u;
            goto label_175344;
        }
    }
    ctx->pc = 0x17526Cu;
    // 0x17526c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x17526cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175270: 0x2730ffff  addiu       $s0, $t9, -0x1
    ctx->pc = 0x175270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967295));
    // 0x175274: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x175274u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_175278:
    // 0x175278: 0x8c8d0054  lw          $t5, 0x54($a0)
    ctx->pc = 0x175278u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x17527c: 0x37080  sll         $t6, $v1, 2
    ctx->pc = 0x17527cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x175280: 0x8c8f0050  lw          $t7, 0x50($a0)
    ctx->pc = 0x175280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x175284: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x175284u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x175288: 0x1cd6821  addu        $t5, $t6, $t5
    ctx->pc = 0x175288u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x17528c: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x17528cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175290: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x175290u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x175294: 0x8dac0000  lw          $t4, 0x0($t5)
    ctx->pc = 0x175294u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x175298: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x175298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x17529c: 0x6000024  bltz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x17529Cu;
    {
        const bool branch_taken_0x17529c = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1752A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17529Cu;
        // 0x1752a0: 0x18f3021  addu        $a2, $t4, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17529c) {
            ctx->pc = 0x175330u;
            goto label_175330;
        }
    }
    ctx->pc = 0x1752A4u;
    // 0x1752a4: 0x507821  addu        $t7, $v0, $s0
    ctx->pc = 0x1752a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1752a8: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1752a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1752ac: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1752acu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1752b0: 0x1f14021  addu        $t0, $t7, $s1
    ctx->pc = 0x1752b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
label_1752b4:
    // 0x1752b4: 0xe65818  mult        $t3, $a3, $a2
    ctx->pc = 0x1752b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1752b8: 0x8d2f0010  lw          $t7, 0x10($t1)
    ctx->pc = 0x1752b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x1752bc: 0x8d2e0008  lw          $t6, 0x8($t1)
    ctx->pc = 0x1752bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x1752c0: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x1752c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x1752c4: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1752C4u;
    {
        const bool branch_taken_0x1752c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1752c4) {
            ctx->pc = 0x1752C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1752C4u;
            // 0x1752c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1752CCu;
            goto label_1752cc;
        }
    }
    ctx->pc = 0x1752CCu;
label_1752cc:
    // 0x1752cc: 0x1ee001b  divu        $zero, $t7, $t6
    ctx->pc = 0x1752ccu;
    { uint32_t divisor = GPR_U32(ctx, 14); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x1752d0: 0x8d2c0000  lw          $t4, 0x0($t1)
    ctx->pc = 0x1752d0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1752d4: 0x6810  mfhi        $t5
    ctx->pc = 0x1752d4u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x1752d8: 0xd6840  sll         $t5, $t5, 1
    ctx->pc = 0x1752d8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x1752dc: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x1752dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1752e0: 0x85af0000  lh          $t7, 0x0($t5)
    ctx->pc = 0x1752e0u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1752e4: 0x1e77818  mult        $t7, $t7, $a3
    ctx->pc = 0x1752e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1752e8: 0xf7a02  srl         $t7, $t7, 8
    ctx->pc = 0x1752e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 8));
    // 0x1752ec: 0xa50f0000  sh          $t7, 0x0($t0)
    ctx->pc = 0x1752ecu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x1752f0: 0x8d2e0014  lw          $t6, 0x14($t1)
    ctx->pc = 0x1752f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
    // 0x1752f4: 0x8d2f000c  lw          $t7, 0xC($t1)
    ctx->pc = 0x1752f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x1752f8: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1752f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1752fc: 0x1cf001b  divu        $zero, $t6, $t7
    ctx->pc = 0x1752fcu;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x175300: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x175300u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x175304: 0x6810  mfhi        $t5
    ctx->pc = 0x175304u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x175308: 0x8d2e0004  lw          $t6, 0x4($t1)
    ctx->pc = 0x175308u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x17530c: 0xd6840  sll         $t5, $t5, 1
    ctx->pc = 0x17530cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x175310: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x175310u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x175314: 0x85af0000  lh          $t7, 0x0($t5)
    ctx->pc = 0x175314u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x175318: 0x1e77818  mult        $t7, $t7, $a3
    ctx->pc = 0x175318u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x17531c: 0xf7a02  srl         $t7, $t7, 8
    ctx->pc = 0x17531cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 8));
    // 0x175320: 0xb3a02  srl         $a3, $t3, 8
    ctx->pc = 0x175320u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 11), 8));
    // 0x175324: 0xa50f0002  sh          $t7, 0x2($t0)
    ctx->pc = 0x175324u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 15));
    // 0x175328: 0x541ffe2  bgez        $t2, . + 4 + (-0x1E << 2)
    ctx->pc = 0x175328u;
    {
        const bool branch_taken_0x175328 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x17532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175328u;
        // 0x17532c: 0x2508fffc  addiu       $t0, $t0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175328) {
            ctx->pc = 0x1752B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1752b4;
        }
    }
    ctx->pc = 0x175330u;
label_175330:
    // 0x175330: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x175330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x175334: 0x591021  addu        $v0, $v0, $t9
    ctx->pc = 0x175334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 25)));
    // 0x175338: 0x78782a  slt         $t7, $v1, $t8
    ctx->pc = 0x175338u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 24)) ? 1 : 0);
    // 0x17533c: 0x15e0ffce  bnez        $t7, . + 4 + (-0x32 << 2)
    ctx->pc = 0x17533Cu;
    {
        const bool branch_taken_0x17533c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x175340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17533Cu;
        // 0x175340: 0x24a50018  addiu       $a1, $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17533c) {
            ctx->pc = 0x175278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175278;
        }
    }
    ctx->pc = 0x175344u;
label_175344:
    // 0x175344: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x175344u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175348: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x175348u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17534c: 0x3e00008  jr          $ra
    ctx->pc = 0x17534Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17534Cu;
        // 0x175350: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17534Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175354u;
    // 0x175354: 0x0  nop
    ctx->pc = 0x175354u;
    // NOP
label_175358:
    // 0x175358: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x175358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17535c: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x17535cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x175360: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x175360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x175364: 0x25adb500  addiu       $t5, $t5, -0x4B00
    ctx->pc = 0x175364u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294948096));
    // 0x175368: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x175368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x17536c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x17536cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x175370: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x175370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175374: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x175374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x175378: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x175378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x17537c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x17537cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x175380: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x175380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x175384: 0xc48c006c  lwc1        $f12, 0x6C($a0)
    ctx->pc = 0x175384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x175388: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x175388u;
    { uint32_t bits = FAST_READ32(0x37B500u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17538c: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x17538Cu;
    SET_GPR_U32(ctx, 31, 0x175394u);
    ctx->pc = 0x175390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17538Cu;
    // 0x175390: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x17538Cu, 0x175394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175394u;
label_175394:
    // 0x175394: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x175394u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x175398: 0x8f93a2ec  lw          $s3, -0x5D14($gp)
    ctx->pc = 0x175398u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943468)));
    // 0x17539c: 0x25efb504  addiu       $t7, $t7, -0x4AFC
    ctx->pc = 0x17539cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948100));
    // 0x1753a0: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x1753a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1753a4: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1753a4u;
    { uint32_t bits = FAST_READ32(0x37B504u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1753a8: 0x40c02d  daddu       $t8, $v0, $zero
    ctx->pc = 0x1753a8u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1753ac: 0x8e140040  lw          $s4, 0x40($s0)
    ctx->pc = 0x1753acu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1753b0: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x1753b0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1753b4: 0x8e150048  lw          $s5, 0x48($s0)
    ctx->pc = 0x1753b4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x1753b8: 0x96110068  lhu         $s1, 0x68($s0)
    ctx->pc = 0x1753b8u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x1753bc: 0x8e0f0064  lw          $t7, 0x64($s0)
    ctx->pc = 0x1753bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x1753c0: 0x11e000c4  beqz        $t7, . + 4 + (0xC4 << 2)
    ctx->pc = 0x1753C0u;
    {
        const bool branch_taken_0x1753c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1753C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1753C0u;
        // 0x1753c4: 0x9619006a  lhu         $t9, 0x6A($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 25, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 106)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1753c0) {
            ctx->pc = 0x1756D4u;
            goto label_1756d4;
        }
    }
    ctx->pc = 0x1753C8u;
    // 0x1753c8: 0x10a0004c  beqz        $a1, . + 4 + (0x4C << 2)
    ctx->pc = 0x1753C8u;
    {
        const bool branch_taken_0x1753c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1753CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1753C8u;
        // 0x1753cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1753c8) {
            ctx->pc = 0x1754FCu;
            goto label_1754fc;
        }
    }
    ctx->pc = 0x1753D0u;
    // 0x1753d0: 0x268affff  addiu       $t2, $s4, -0x1
    ctx->pc = 0x1753d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_1753d4:
    // 0x1753d4: 0x8e0f0050  lw          $t7, 0x50($s0)
    ctx->pc = 0x1753d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1753d8: 0x87080  sll         $t6, $t0, 2
    ctx->pc = 0x1753d8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1753dc: 0x8e0d0054  lw          $t5, 0x54($s0)
    ctx->pc = 0x1753dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1753e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1753e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1753e4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1753e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1753e8: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1753e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1753ec: 0x8de70000  lw          $a3, 0x0($t7)
    ctx->pc = 0x1753ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1753f0: 0x1140003e  beqz        $t2, . + 4 + (0x3E << 2)
    ctx->pc = 0x1753F0u;
    {
        const bool branch_taken_0x1753f0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1753F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1753F0u;
        // 0x1753f4: 0x8dc90000  lw          $t1, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1753f0) {
            ctx->pc = 0x1754ECu;
            goto label_1754ec;
        }
    }
    ctx->pc = 0x1753F8u;
    // 0x1753f8: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1753f8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1753fc: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x1753fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175400: 0x25adb508  addiu       $t5, $t5, -0x4AF8
    ctx->pc = 0x175400u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294948104));
    // 0x175404: 0x3c0a007f  lui         $t2, 0x7F
    ctx->pc = 0x175404u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)127 << 16));
    // 0x175408: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x175408u;
    { uint32_t bits = FAST_READ32(0x37B508u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17540c: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x17540cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
label_175410:
    // 0x175410: 0x856d0000  lh          $t5, 0x0($t3)
    ctx->pc = 0x175410u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x175414: 0x856c0002  lh          $t4, 0x2($t3)
    ctx->pc = 0x175414u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x175418: 0x856e0004  lh          $t6, 0x4($t3)
    ctx->pc = 0x175418u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x17541c: 0x1a76818  mult        $t5, $t5, $a3
    ctx->pc = 0x17541cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x175420: 0x856f0006  lh          $t7, 0x6($t3)
    ctx->pc = 0x175420u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 6)));
    // 0x175424: 0x1876018  mult        $t4, $t4, $a3
    ctx->pc = 0x175424u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x175428: 0x71c97018  mult1       $t6, $t6, $t1
    ctx->pc = 0x175428u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 9); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17542c: 0x1e97818  mult        $t7, $t7, $t1
    ctx->pc = 0x17542cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x175430: 0xd6a02  srl         $t5, $t5, 8
    ctx->pc = 0x175430u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 8));
    // 0x175434: 0xc6202  srl         $t4, $t4, 8
    ctx->pc = 0x175434u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 8));
    // 0x175438: 0xe7202  srl         $t6, $t6, 8
    ctx->pc = 0x175438u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x17543c: 0xf7a02  srl         $t7, $t7, 8
    ctx->pc = 0x17543cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 8));
    // 0x175440: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x175440u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x175444: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x175444u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x175448: 0xa56d0000  sh          $t5, 0x0($t3)
    ctx->pc = 0x175448u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x17544c: 0xa56c0002  sh          $t4, 0x2($t3)
    ctx->pc = 0x17544cu;
    WRITE16(ADD32(GPR_U32(ctx, 11), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x175450: 0x4b01043c  vrnext.x    $vf1, $R
    ctx->pc = 0x175450u;
    {
    uint32_t r_vals[4];
    _mm_storeu_si128((__m128i*)r_vals, _mm_castps_si128(ctx->vu0_r));

    // Simple LFSR-based random number generation (PS2-like behavior)
    uint32_t feedback = r_vals[0] ^ (r_vals[0] << 13) ^ (r_vals[1] >> 19) ^ (r_vals[2] << 7);
    r_vals[0] = r_vals[1];
    r_vals[1] = r_vals[2];
    r_vals[2] = r_vals[3];
    r_vals[3] = feedback;

    ctx->vu0_r = _mm_castsi128_ps(_mm_loadu_si128((__m128i*)r_vals));
}
    // 0x175454: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x175454u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x175458: 0x4a7824  and         $t7, $v0, $t2
    ctx->pc = 0x175458u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x17545c: 0x1f8782b  sltu        $t7, $t7, $t8
    ctx->pc = 0x17545cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 24)) ? 1 : 0);
    // 0x175460: 0x51e0001e  beql        $t7, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x175460u;
    {
        const bool branch_taken_0x175460 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x175460) {
            ctx->pc = 0x175464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x175460u;
            // 0x175464: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1754DCu;
            goto label_1754dc;
        }
    }
    ctx->pc = 0x175468u;
    // 0x175468: 0x4b01043c  vrnext.x    $vf1, $R
    ctx->pc = 0x175468u;
    {
    uint32_t r_vals[4];
    _mm_storeu_si128((__m128i*)r_vals, _mm_castps_si128(ctx->vu0_r));

    // Simple LFSR-based random number generation (PS2-like behavior)
    uint32_t feedback = r_vals[0] ^ (r_vals[0] << 13) ^ (r_vals[1] >> 19) ^ (r_vals[2] << 7);
    r_vals[0] = r_vals[1];
    r_vals[1] = r_vals[2];
    r_vals[2] = r_vals[3];
    r_vals[3] = feedback;

    ctx->vu0_r = _mm_castsi128_ps(_mm_loadu_si128((__m128i*)r_vals));
}
    // 0x17546c: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x17546cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x175470: 0x4a7824  and         $t7, $v0, $t2
    ctx->pc = 0x175470u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x175474: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x175474u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x175478: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x175478u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17547c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x17547cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x175480: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x175480u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x175484: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x175484u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x175488: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x175488u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x17548c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x17548cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x175490: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x175490u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x175494: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x175494u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x175498: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x175498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x17549c: 0xa56f0000  sh          $t7, 0x0($t3)
    ctx->pc = 0x17549cu;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x1754a0: 0x4b01043c  vrnext.x    $vf1, $R
    ctx->pc = 0x1754a0u;
    {
    uint32_t r_vals[4];
    _mm_storeu_si128((__m128i*)r_vals, _mm_castps_si128(ctx->vu0_r));

    // Simple LFSR-based random number generation (PS2-like behavior)
    uint32_t feedback = r_vals[0] ^ (r_vals[0] << 13) ^ (r_vals[1] >> 19) ^ (r_vals[2] << 7);
    r_vals[0] = r_vals[1];
    r_vals[1] = r_vals[2];
    r_vals[2] = r_vals[3];
    r_vals[3] = feedback;

    ctx->vu0_r = _mm_castsi128_ps(_mm_loadu_si128((__m128i*)r_vals));
}
    // 0x1754a4: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x1754a4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1754a8: 0x4a7024  and         $t6, $v0, $t2
    ctx->pc = 0x1754a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x1754ac: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1754acu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1754b0: 0x44990800  mtc1        $t9, $f1
    ctx->pc = 0x1754b0u;
    { uint32_t bits = GPR_U32(ctx, 25); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1754b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1754b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1754b8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1754b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1754bc: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x1754bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x1754c0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1754c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1754c4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1754c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1754c8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1754c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1754cc: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1754ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1754d0: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1754d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1754d4: 0xa56f0002  sh          $t7, 0x2($t3)
    ctx->pc = 0x1754d4u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 2), (uint16_t)GPR_U32(ctx, 15));
    // 0x1754d8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1754d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1754dc:
    // 0x1754dc: 0xc4782b  sltu        $t7, $a2, $a0
    ctx->pc = 0x1754dcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1754e0: 0x15e0ffcb  bnez        $t7, . + 4 + (-0x35 << 2)
    ctx->pc = 0x1754E0u;
    {
        const bool branch_taken_0x1754e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1754E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1754E0u;
        // 0x1754e4: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1754e0) {
            ctx->pc = 0x175410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175410;
        }
    }
    ctx->pc = 0x1754E8u;
    // 0x1754e8: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x1754e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1754ec:
    // 0x1754ec: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1754ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1754f0: 0x105782b  sltu        $t7, $t0, $a1
    ctx->pc = 0x1754f0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1754f4: 0x15e0ffb7  bnez        $t7, . + 4 + (-0x49 << 2)
    ctx->pc = 0x1754F4u;
    {
        const bool branch_taken_0x1754f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1754F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1754F4u;
        // 0x1754f8: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1754f4) {
            ctx->pc = 0x1753D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1753d4;
        }
    }
    ctx->pc = 0x1754FCu;
label_1754fc:
    // 0x1754fc: 0x10a00028  beqz        $a1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1754FCu;
    {
        const bool branch_taken_0x1754fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x175500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1754FCu;
        // 0x175500: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1754fc) {
            ctx->pc = 0x1755A0u;
            goto label_1755a0;
        }
    }
    ctx->pc = 0x175504u;
    // 0x175504: 0x147880  sll         $t7, $s4, 2
    ctx->pc = 0x175504u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x175508: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x175508u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17550c: 0x1f37021  addu        $t6, $t7, $s3
    ctx->pc = 0x17550cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x175510: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x175510u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175514: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x175514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175518: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x175518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17551c: 0x25c4fffc  addiu       $a0, $t6, -0x4
    ctx->pc = 0x17551cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
label_175520:
    // 0x175520: 0x8ce50010  lw          $a1, 0x10($a3)
    ctx->pc = 0x175520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x175524: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x175524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x175528: 0x8cee0000  lw          $t6, 0x0($a3)
    ctx->pc = 0x175528u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x17552c: 0x72402b  sltu        $t0, $v1, $s2
    ctx->pc = 0x17552cu;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x175530: 0x57840  sll         $t7, $a1, 1
    ctx->pc = 0x175530u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x175534: 0x8ce60014  lw          $a2, 0x14($a3)
    ctx->pc = 0x175534u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x175538: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x175538u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17553c: 0x8cec0004  lw          $t4, 0x4($a3)
    ctx->pc = 0x17553cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x175540: 0x95ea0000  lhu         $t2, 0x0($t7)
    ctx->pc = 0x175540u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x175544: 0x66840  sll         $t5, $a2, 1
    ctx->pc = 0x175544u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x175548: 0x8cee0008  lw          $t6, 0x8($a3)
    ctx->pc = 0x175548u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x17554c: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x17554cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x175550: 0x8cef000c  lw          $t7, 0xC($a3)
    ctx->pc = 0x175550u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x175554: 0x24a90001  addiu       $t1, $a1, 0x1
    ctx->pc = 0x175554u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x175558: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x175558u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x17555c: 0x24cb0001  addiu       $t3, $a2, 0x1
    ctx->pc = 0x17555cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x175560: 0xa48a0000  sh          $t2, 0x0($a0)
    ctx->pc = 0x175560u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 10));
    // 0x175564: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x175564u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x175568: 0xae702b  sltu        $t6, $a1, $t6
    ctx->pc = 0x175568u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x17556c: 0xcf782b  sltu        $t7, $a2, $t7
    ctx->pc = 0x17556cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x175570: 0x95ac0000  lhu         $t4, 0x0($t5)
    ctx->pc = 0x175570u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x175574: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175578: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x175578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17557c: 0x12e280b  movn        $a1, $t1, $t6
    ctx->pc = 0x17557cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 9));
    // 0x175580: 0xa48c0002  sh          $t4, 0x2($a0)
    ctx->pc = 0x175580u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x175584: 0x16f300b  movn        $a2, $t3, $t7
    ctx->pc = 0x175584u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 11));
    // 0x175588: 0xace50010  sw          $a1, 0x10($a3)
    ctx->pc = 0x175588u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 5));
    // 0x17558c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x17558cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x175590: 0xace60014  sw          $a2, 0x14($a3)
    ctx->pc = 0x175590u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 6));
    // 0x175594: 0x1500ffe2  bnez        $t0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x175594u;
    {
        const bool branch_taken_0x175594 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x175598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175594u;
        // 0x175598: 0x24e70018  addiu       $a3, $a3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175594) {
            ctx->pc = 0x175520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175520;
        }
    }
    ctx->pc = 0x17559Cu;
    // 0x17559c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x17559cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1755a0:
    // 0x1755a0: 0x8e0e0064  lw          $t6, 0x64($s0)
    ctx->pc = 0x1755a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x1755a4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1755a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1755a8: 0x55cf0036  bnel        $t6, $t7, . + 4 + (0x36 << 2)
    ctx->pc = 0x1755A8u;
    {
        const bool branch_taken_0x1755a8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1755a8) {
            ctx->pc = 0x1755ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1755A8u;
            // 0x1755ac: 0x8e0e0060  lw          $t6, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x175684u;
            goto label_175684;
        }
    }
    ctx->pc = 0x1755B0u;
    // 0x1755b0: 0x10a00032  beqz        $a1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1755B0u;
    {
        const bool branch_taken_0x1755b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1755B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1755B0u;
        // 0x1755b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1755b0) {
            ctx->pc = 0x17567Cu;
            goto label_17567c;
        }
    }
    ctx->pc = 0x1755B8u;
    // 0x1755b8: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1755b8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1755bc: 0x147080  sll         $t6, $s4, 2
    ctx->pc = 0x1755bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1755c0: 0x25adb508  addiu       $t5, $t5, -0x4AF8
    ctx->pc = 0x1755c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294948104));
    // 0x1755c4: 0x3c0c007f  lui         $t4, 0x7F
    ctx->pc = 0x1755c4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)127 << 16));
    // 0x1755c8: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x1755c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1755cc: 0x1d37821  addu        $t7, $t6, $s3
    ctx->pc = 0x1755ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x1755d0: 0x1c0582d  daddu       $t3, $t6, $zero
    ctx->pc = 0x1755d0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1755d4: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1755d4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1755d8: 0x25edfffc  addiu       $t5, $t7, -0x4
    ctx->pc = 0x1755d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
label_1755dc:
    // 0x1755dc: 0x4b01043c  vrnext.x    $vf1, $R
    ctx->pc = 0x1755dcu;
    {
    uint32_t r_vals[4];
    _mm_storeu_si128((__m128i*)r_vals, _mm_castps_si128(ctx->vu0_r));

    // Simple LFSR-based random number generation (PS2-like behavior)
    uint32_t feedback = r_vals[0] ^ (r_vals[0] << 13) ^ (r_vals[1] >> 19) ^ (r_vals[2] << 7);
    r_vals[0] = r_vals[1];
    r_vals[1] = r_vals[2];
    r_vals[2] = r_vals[3];
    r_vals[3] = feedback;

    ctx->vu0_r = _mm_castsi128_ps(_mm_loadu_si128((__m128i*)r_vals));
}
    // 0x1755e0: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x1755e0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1755e4: 0x4c7824  and         $t7, $v0, $t4
    ctx->pc = 0x1755e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & GPR_U64(ctx, 12));
    // 0x1755e8: 0x1f8782b  sltu        $t7, $t7, $t8
    ctx->pc = 0x1755e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 24)) ? 1 : 0);
    // 0x1755ec: 0x51e00020  beql        $t7, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x1755ECu;
    {
        const bool branch_taken_0x1755ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1755ec) {
            ctx->pc = 0x1755F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1755ECu;
            // 0x1755f0: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x175670u;
            goto label_175670;
        }
    }
    ctx->pc = 0x1755F4u;
    // 0x1755f4: 0x4b01043c  vrnext.x    $vf1, $R
    ctx->pc = 0x1755f4u;
    {
    uint32_t r_vals[4];
    _mm_storeu_si128((__m128i*)r_vals, _mm_castps_si128(ctx->vu0_r));

    // Simple LFSR-based random number generation (PS2-like behavior)
    uint32_t feedback = r_vals[0] ^ (r_vals[0] << 13) ^ (r_vals[1] >> 19) ^ (r_vals[2] << 7);
    r_vals[0] = r_vals[1];
    r_vals[1] = r_vals[2];
    r_vals[2] = r_vals[3];
    r_vals[3] = feedback;

    ctx->vu0_r = _mm_castsi128_ps(_mm_loadu_si128((__m128i*)r_vals));
}
    // 0x1755f8: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x1755f8u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1755fc: 0x4c7824  and         $t7, $v0, $t4
    ctx->pc = 0x1755fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & GPR_U64(ctx, 12));
    // 0x175600: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x175600u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x175604: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x175604u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x175608: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x175608u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x17560c: 0x95ae0000  lhu         $t6, 0x0($t5)
    ctx->pc = 0x17560cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x175610: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x175610u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x175614: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x175614u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x175618: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x175618u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x17561c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x17561cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x175620: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x175620u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x175624: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x175624u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x175628: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x175628u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17562c: 0xa5ae0000  sh          $t6, 0x0($t5)
    ctx->pc = 0x17562cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x175630: 0x4b01043c  vrnext.x    $vf1, $R
    ctx->pc = 0x175630u;
    {
    uint32_t r_vals[4];
    _mm_storeu_si128((__m128i*)r_vals, _mm_castps_si128(ctx->vu0_r));

    // Simple LFSR-based random number generation (PS2-like behavior)
    uint32_t feedback = r_vals[0] ^ (r_vals[0] << 13) ^ (r_vals[1] >> 19) ^ (r_vals[2] << 7);
    r_vals[0] = r_vals[1];
    r_vals[1] = r_vals[2];
    r_vals[2] = r_vals[3];
    r_vals[3] = feedback;

    ctx->vu0_r = _mm_castsi128_ps(_mm_loadu_si128((__m128i*)r_vals));
}
    // 0x175634: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x175634u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x175638: 0x4c7824  and         $t7, $v0, $t4
    ctx->pc = 0x175638u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & GPR_U64(ctx, 12));
    // 0x17563c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x17563cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x175640: 0x44990800  mtc1        $t9, $f1
    ctx->pc = 0x175640u;
    { uint32_t bits = GPR_U32(ctx, 25); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x175644: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x175644u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x175648: 0x95ae0002  lhu         $t6, 0x2($t5)
    ctx->pc = 0x175648u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x17564c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17564cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x175650: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x175650u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x175654: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x175654u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x175658: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x175658u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x17565c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x17565cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x175660: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x175660u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x175664: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x175664u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x175668: 0xa5ae0002  sh          $t6, 0x2($t5)
    ctx->pc = 0x175668u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 2), (uint16_t)GPR_U32(ctx, 14));
    // 0x17566c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x17566cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_175670:
    // 0x175670: 0x105782b  sltu        $t7, $t0, $a1
    ctx->pc = 0x175670u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x175674: 0x15e0ffd9  bnez        $t7, . + 4 + (-0x27 << 2)
    ctx->pc = 0x175674u;
    {
        const bool branch_taken_0x175674 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x175678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175674u;
        // 0x175678: 0x1ab6821  addu        $t5, $t5, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175674) {
            ctx->pc = 0x1755DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1755dc;
        }
    }
    ctx->pc = 0x17567Cu;
label_17567c:
    // 0x17567c: 0x8e0e0060  lw          $t6, 0x60($s0)
    ctx->pc = 0x17567cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x175680: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x175680u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_175684:
    // 0x175684: 0x55cf000b  bnel        $t6, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x175684u;
    {
        const bool branch_taken_0x175684 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x175684) {
            ctx->pc = 0x175688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x175684u;
            // 0x175688: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1756B4u;
            goto label_1756b4;
        }
    }
    ctx->pc = 0x17568Cu;
    // 0x17568c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17568cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175690: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x175690u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x175694: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x175694u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175698: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x175698u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17569c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x17569cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1756a0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1756a0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1756a4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1756a4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1756a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1756a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1756ac: 0x805d6f6  j           func_175BD8
    ctx->pc = 0x1756ACu;
    ctx->pc = 0x1756B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1756ACu;
    // 0x1756b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175BD8u;
    goto label_175bd8;
    ctx->pc = 0x1756B4u;
label_1756b4:
    // 0x1756b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1756b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1756b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1756b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1756bc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1756bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1756c0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1756c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1756c4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1756c4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1756c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1756c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1756cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1756CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1756D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1756CCu;
        // 0x1756d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1756CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1756D4u;
label_1756d4:
    // 0x1756d4: 0x10a0ff89  beqz        $a1, . + 4 + (-0x77 << 2)
    ctx->pc = 0x1756D4u;
    {
        const bool branch_taken_0x1756d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1756D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1756D4u;
        // 0x1756d8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1756d4) {
            ctx->pc = 0x1754FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1754fc;
        }
    }
    ctx->pc = 0x1756DCu;
    // 0x1756dc: 0x268affff  addiu       $t2, $s4, -0x1
    ctx->pc = 0x1756dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_1756e0:
    // 0x1756e0: 0x8e0f0050  lw          $t7, 0x50($s0)
    ctx->pc = 0x1756e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1756e4: 0x87080  sll         $t6, $t0, 2
    ctx->pc = 0x1756e4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1756e8: 0x8e0d0054  lw          $t5, 0x54($s0)
    ctx->pc = 0x1756e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1756ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1756ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1756f0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1756f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1756f4: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1756f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1756f8: 0x8de70000  lw          $a3, 0x0($t7)
    ctx->pc = 0x1756f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1756fc: 0x11400012  beqz        $t2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1756FCu;
    {
        const bool branch_taken_0x1756fc = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x175700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1756FCu;
        // 0x175700: 0x8dc90000  lw          $t1, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1756fc) {
            ctx->pc = 0x175748u;
            goto label_175748;
        }
    }
    ctx->pc = 0x175704u;
    // 0x175704: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x175704u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_175708:
    // 0x175708: 0x856f0000  lh          $t7, 0x0($t3)
    ctx->pc = 0x175708u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x17570c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x17570cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x175710: 0x856e0004  lh          $t6, 0x4($t3)
    ctx->pc = 0x175710u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x175714: 0x2d8d0002  sltiu       $t5, $t4, 0x2
    ctx->pc = 0x175714u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x175718: 0x1e77818  mult        $t7, $t7, $a3
    ctx->pc = 0x175718u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x17571c: 0x71c97018  mult1       $t6, $t6, $t1
    ctx->pc = 0x17571cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 9); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x175720: 0xf7a02  srl         $t7, $t7, 8
    ctx->pc = 0x175720u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 8));
    // 0x175724: 0xe7202  srl         $t6, $t6, 8
    ctx->pc = 0x175724u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x175728: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x175728u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17572c: 0xa56f0000  sh          $t7, 0x0($t3)
    ctx->pc = 0x17572cu;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x175730: 0x15a0fff5  bnez        $t5, . + 4 + (-0xB << 2)
    ctx->pc = 0x175730u;
    {
        const bool branch_taken_0x175730 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x175734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175730u;
        // 0x175734: 0x256b0002  addiu       $t3, $t3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175730) {
            ctx->pc = 0x175708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175708;
        }
    }
    ctx->pc = 0x175738u;
    // 0x175738: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x175738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x17573c: 0xca782b  sltu        $t7, $a2, $t2
    ctx->pc = 0x17573cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x175740: 0x55e0fff1  bnel        $t7, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x175740u;
    {
        const bool branch_taken_0x175740 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x175740) {
            ctx->pc = 0x175744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x175740u;
            // 0x175744: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x175708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175708;
        }
    }
    ctx->pc = 0x175748u;
label_175748:
    // 0x175748: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x175748u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x17574c: 0x105782b  sltu        $t7, $t0, $a1
    ctx->pc = 0x17574cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x175750: 0x15e0ffe3  bnez        $t7, . + 4 + (-0x1D << 2)
    ctx->pc = 0x175750u;
    {
        const bool branch_taken_0x175750 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x175754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175750u;
        // 0x175754: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175750) {
            ctx->pc = 0x1756E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1756e0;
        }
    }
    ctx->pc = 0x175758u;
    // 0x175758: 0x1000ff68  b           . + 4 + (-0x98 << 2)
    ctx->pc = 0x175758u;
    {
        const bool branch_taken_0x175758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175758) {
            ctx->pc = 0x1754FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1754fc;
        }
    }
    ctx->pc = 0x175760u;
label_175760:
    // 0x175760: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x175760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x175764: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x175764u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x175768: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x175768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x17576c: 0x25ceb50c  addiu       $t6, $t6, -0x4AF4
    ctx->pc = 0x17576cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948108));
    // 0x175770: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x175770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x175774: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x175774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x175778: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x175778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x17577c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x17577cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175780: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x175780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x175784: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x175784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x175788: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x175788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x17578c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x17578cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x175790: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x175790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x175794: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x175794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x175798: 0xc48c006c  lwc1        $f12, 0x6C($a0)
    ctx->pc = 0x175798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17579c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x17579cu;
    { uint32_t bits = FAST_READ32(0x37B50Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1757a0: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1757A0u;
    SET_GPR_U32(ctx, 31, 0x1757A8u);
    ctx->pc = 0x1757A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1757A0u;
    // 0x1757a4: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1757A0u, 0x1757A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1757A8u;
label_1757a8:
    // 0x1757a8: 0x8eaf003c  lw          $t7, 0x3C($s5)
    ctx->pc = 0x1757a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
    // 0x1757ac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1757acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1757b0: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1757b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1757b4: 0x25ecffff  addiu       $t4, $t7, -0x1
    ctx->pc = 0x1757b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1757b8: 0x8eb60040  lw          $s6, 0x40($s5)
    ctx->pc = 0x1757b8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x1757bc: 0x8eaf0048  lw          $t7, 0x48($s5)
    ctx->pc = 0x1757bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
    // 0x1757c0: 0x1967018  mult        $t6, $t4, $s6
    ctx->pc = 0x1757c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1757c4: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x1757c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x1757c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1757c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1757cc: 0x96be0068  lhu         $fp, 0x68($s5)
    ctx->pc = 0x1757ccu;
    SET_GPR_ZE32(ctx, 30, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 104)));
    // 0x1757d0: 0x25efb510  addiu       $t7, $t7, -0x4AF0
    ctx->pc = 0x1757d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948112));
    // 0x1757d4: 0x96b7006a  lhu         $s7, 0x6A($s5)
    ctx->pc = 0x1757d4u;
    SET_GPR_ZE32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 106)));
    // 0x1757d8: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1757d8u;
    { uint32_t bits = FAST_READ32(0x37B510u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1757dc: 0x1d67021  addu        $t6, $t6, $s6
    ctx->pc = 0x1757dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 22)));
    // 0x1757e0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1757e0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1757e4: 0x8ead0064  lw          $t5, 0x64($s5)
    ctx->pc = 0x1757e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 100)));
    // 0x1757e8: 0x8f8fa2ec  lw          $t7, -0x5D14($gp)
    ctx->pc = 0x1757e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943468)));
    // 0x1757ec: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1757ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1757f0: 0x11a000a9  beqz        $t5, . + 4 + (0xA9 << 2)
    ctx->pc = 0x1757F0u;
    {
        const bool branch_taken_0x1757f0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1757F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1757F0u;
        // 0x1757f4: 0x25e6fffe  addiu       $a2, $t7, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1757f0) {
            ctx->pc = 0x175A98u;
            goto label_175a98;
        }
    }
    ctx->pc = 0x1757F8u;
    // 0x1757f8: 0x5800073  bltz        $t4, . + 4 + (0x73 << 2)
    ctx->pc = 0x1757F8u;
    {
        const bool branch_taken_0x1757f8 = (GPR_S64(ctx, 12) < 0);
        ctx->pc = 0x1757FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1757F8u;
        // 0x1757fc: 0x180982d  daddu       $s3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1757f8) {
            ctx->pc = 0x1759C8u;
            goto label_1759c8;
        }
    }
    ctx->pc = 0x175800u;
    // 0x175800: 0x26ceffff  addiu       $t6, $s6, -0x1
    ctx->pc = 0x175800u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x175804: 0x240f0018  addiu       $t7, $zero, 0x18
    ctx->pc = 0x175804u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x175808: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x175808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
    // 0x17580c: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x17580cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x175810: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x175810u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x175814: 0x1ee9021  addu        $s2, $t7, $t6
    ctx->pc = 0x175814u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_175818:
    // 0x175818: 0x8e4c0010  lw          $t4, 0x10($s2)
    ctx->pc = 0x175818u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x17581c: 0x136880  sll         $t5, $s3, 2
    ctx->pc = 0x17581cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x175820: 0x8e580008  lw          $t8, 0x8($s2)
    ctx->pc = 0x175820u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x175824: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x175824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x175828: 0x1967021  addu        $t6, $t4, $s6
    ctx->pc = 0x175828u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 22)));
    // 0x17582c: 0x8e4f0014  lw          $t7, 0x14($s2)
    ctx->pc = 0x17582cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x175830: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x175830u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x175834: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x175834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x175838: 0x1d8001b  divu        $zero, $t6, $t8
    ctx->pc = 0x175838u;
    { uint32_t divisor = GPR_U32(ctx, 24); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x17583c: 0x1f67821  addu        $t7, $t7, $s6
    ctx->pc = 0x17583cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 22)));
    // 0x175840: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x175840u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x175844: 0x53000001  beql        $t8, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x175844u;
    {
        const bool branch_taken_0x175844 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        if (branch_taken_0x175844) {
            ctx->pc = 0x175848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x175844u;
            // 0x175848: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x17584Cu;
            goto label_17584c;
        }
    }
    ctx->pc = 0x17584Cu;
label_17584c:
    // 0x17584c: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x17584cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x175850: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x175850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x175854: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x175854u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x175858: 0x5810  mfhi        $t3
    ctx->pc = 0x175858u;
    SET_GPR_U64(ctx, 11, ctx->hi);
    // 0x17585c: 0x8eae0054  lw          $t6, 0x54($s5)
    ctx->pc = 0x17585cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x175860: 0x1e3001b  divu        $zero, $t7, $v1
    ctx->pc = 0x175860u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x175864: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x175864u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175868: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x175868u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x17586c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x17586cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x175870: 0x8eaf0050  lw          $t7, 0x50($s5)
    ctx->pc = 0x175870u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x175874: 0x4010  mfhi        $t0
    ctx->pc = 0x175874u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x175878: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x175878u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x17587c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x17587cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x175880: 0x4a0004e  bltz        $a1, . + 4 + (0x4E << 2)
    ctx->pc = 0x175880u;
    {
        const bool branch_taken_0x175880 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x175884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175880u;
        // 0x175884: 0x18fc821  addu        $t9, $t4, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175880) {
            ctx->pc = 0x1759BCu;
            goto label_1759bc;
        }
    }
    ctx->pc = 0x175888u;
    // 0x175888: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x175888u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x17588c: 0x3c09007f  lui         $t1, 0x7F
    ctx->pc = 0x17588cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)127 << 16));
    // 0x175890: 0x25ceb514  addiu       $t6, $t6, -0x4AEC
    ctx->pc = 0x175890u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948116));
    // 0x175894: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x175894u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x175898: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x175898u;
    { uint32_t bits = FAST_READ32(0x37B514u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_17589c:
    // 0x17589c: 0x86840  sll         $t5, $t0, 1
    ctx->pc = 0x17589cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x1758a0: 0x76040  sll         $t4, $a3, 1
    ctx->pc = 0x1758a0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1758a4: 0x1b06821  addu        $t5, $t5, $s0
    ctx->pc = 0x1758a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
    // 0x1758a8: 0x1916021  addu        $t4, $t4, $s1
    ctx->pc = 0x1758a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 17)));
    // 0x1758ac: 0x85af0000  lh          $t7, 0x0($t5)
    ctx->pc = 0x1758acu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1758b0: 0x858e0000  lh          $t6, 0x0($t4)
    ctx->pc = 0x1758b0u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1758b4: 0x1e47818  mult        $t7, $t7, $a0
    ctx->pc = 0x1758b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1758b8: 0x71c47018  mult1       $t6, $t6, $a0
    ctx->pc = 0x1758b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1758bc: 0x25ea00ff  addiu       $t2, $t7, 0xFF
    ctx->pc = 0x1758bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 255));
    // 0x1758c0: 0x29ec0000  slti        $t4, $t7, 0x0
    ctx->pc = 0x1758c0u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1758c4: 0x25cb00ff  addiu       $t3, $t6, 0xFF
    ctx->pc = 0x1758c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 255));
    // 0x1758c8: 0x29cd0000  slti        $t5, $t6, 0x0
    ctx->pc = 0x1758c8u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1758cc: 0x14c780b  movn        $t7, $t2, $t4
    ctx->pc = 0x1758ccu;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 10));
    // 0x1758d0: 0x16d700b  movn        $t6, $t3, $t5
    ctx->pc = 0x1758d0u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 11));
    // 0x1758d4: 0xf7a03  sra         $t7, $t7, 8
    ctx->pc = 0x1758d4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 8));
    // 0x1758d8: 0xe7203  sra         $t6, $t6, 8
    ctx->pc = 0x1758d8u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 8));
    // 0x1758dc: 0xf6c00  sll         $t5, $t7, 16
    ctx->pc = 0x1758dcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1758e0: 0xe6400  sll         $t4, $t6, 16
    ctx->pc = 0x1758e0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1758e4: 0xd6c03  sra         $t5, $t5, 16
    ctx->pc = 0x1758e4u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 16));
    // 0x1758e8: 0xc6403  sra         $t4, $t4, 16
    ctx->pc = 0x1758e8u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 12), 16));
    // 0x1758ec: 0x4b01043c  vrnext.x    $vf1, $R
    ctx->pc = 0x1758ecu;
    {
    uint32_t r_vals[4];
    _mm_storeu_si128((__m128i*)r_vals, _mm_castps_si128(ctx->vu0_r));

    // Simple LFSR-based random number generation (PS2-like behavior)
    uint32_t feedback = r_vals[0] ^ (r_vals[0] << 13) ^ (r_vals[1] >> 19) ^ (r_vals[2] << 7);
    r_vals[0] = r_vals[1];
    r_vals[1] = r_vals[2];
    r_vals[2] = r_vals[3];
    r_vals[3] = feedback;

    ctx->vu0_r = _mm_castsi128_ps(_mm_loadu_si128((__m128i*)r_vals));
}
    // 0x1758f0: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x1758f0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1758f4: 0x497824  and         $t7, $v0, $t1
    ctx->pc = 0x1758f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x1758f8: 0x1f4782b  sltu        $t7, $t7, $s4
    ctx->pc = 0x1758f8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1758fc: 0x51e00020  beql        $t7, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x1758FCu;
    {
        const bool branch_taken_0x1758fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1758fc) {
            ctx->pc = 0x175900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1758FCu;
            // 0x175900: 0xa4cd0000  sh          $t5, 0x0($a2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x175980u;
            goto label_175980;
        }
    }
    ctx->pc = 0x175904u;
    // 0x175904: 0x4b01043c  vrnext.x    $vf1, $R
    ctx->pc = 0x175904u;
    {
    uint32_t r_vals[4];
    _mm_storeu_si128((__m128i*)r_vals, _mm_castps_si128(ctx->vu0_r));

    // Simple LFSR-based random number generation (PS2-like behavior)
    uint32_t feedback = r_vals[0] ^ (r_vals[0] << 13) ^ (r_vals[1] >> 19) ^ (r_vals[2] << 7);
    r_vals[0] = r_vals[1];
    r_vals[1] = r_vals[2];
    r_vals[2] = r_vals[3];
    r_vals[3] = feedback;

    ctx->vu0_r = _mm_castsi128_ps(_mm_loadu_si128((__m128i*)r_vals));
}
    // 0x175908: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x175908u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x17590c: 0x497824  and         $t7, $v0, $t1
    ctx->pc = 0x17590cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x175910: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x175910u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x175914: 0x44970800  mtc1        $s7, $f1
    ctx->pc = 0x175914u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x175918: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x175918u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x17591c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17591cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x175920: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x175920u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x175924: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x175924u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x175928: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x175928u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x17592c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x17592cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x175930: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x175930u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x175934: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x175934u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x175938: 0xf6c00  sll         $t5, $t7, 16
    ctx->pc = 0x175938u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x17593c: 0xd6c03  sra         $t5, $t5, 16
    ctx->pc = 0x17593cu;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 16));
    // 0x175940: 0x4b01043c  vrnext.x    $vf1, $R
    ctx->pc = 0x175940u;
    {
    uint32_t r_vals[4];
    _mm_storeu_si128((__m128i*)r_vals, _mm_castps_si128(ctx->vu0_r));

    // Simple LFSR-based random number generation (PS2-like behavior)
    uint32_t feedback = r_vals[0] ^ (r_vals[0] << 13) ^ (r_vals[1] >> 19) ^ (r_vals[2] << 7);
    r_vals[0] = r_vals[1];
    r_vals[1] = r_vals[2];
    r_vals[2] = r_vals[3];
    r_vals[3] = feedback;

    ctx->vu0_r = _mm_castsi128_ps(_mm_loadu_si128((__m128i*)r_vals));
}
    // 0x175944: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x175944u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x175948: 0x497024  and         $t6, $v0, $t1
    ctx->pc = 0x175948u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x17594c: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x17594cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x175950: 0x449e0800  mtc1        $fp, $f1
    ctx->pc = 0x175950u;
    { uint32_t bits = GPR_U32(ctx, 30); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x175954: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x175954u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x175958: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x175958u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x17595c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x17595cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x175960: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x175960u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x175964: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x175964u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x175968: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x175968u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x17596c: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x17596cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x175970: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x175970u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x175974: 0xf6400  sll         $t4, $t7, 16
    ctx->pc = 0x175974u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x175978: 0xc6403  sra         $t4, $t4, 16
    ctx->pc = 0x175978u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 12), 16));
    // 0x17597c: 0xa4cd0000  sh          $t5, 0x0($a2)
    ctx->pc = 0x17597cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 13));
label_175980:
    // 0x175980: 0x997818  mult        $t7, $a0, $t9
    ctx->pc = 0x175980u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x175984: 0x24c6fffe  addiu       $a2, $a2, -0x2
    ctx->pc = 0x175984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
    // 0x175988: 0xa4cc0000  sh          $t4, 0x0($a2)
    ctx->pc = 0x175988u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 12));
    // 0x17598c: 0xf2202  srl         $a0, $t7, 8
    ctx->pc = 0x17598cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 15), 8));
    // 0x175990: 0x1ce0003f  bgtz        $a3, . + 4 + (0x3F << 2)
    ctx->pc = 0x175990u;
    {
        const bool branch_taken_0x175990 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x175994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175990u;
        // 0x175994: 0x24c6fffe  addiu       $a2, $a2, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175990) {
            ctx->pc = 0x175A90u;
            goto label_175a90;
        }
    }
    ctx->pc = 0x175998u;
    // 0x175998: 0xf87821  addu        $t7, $a3, $t8
    ctx->pc = 0x175998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 24)));
    // 0x17599c: 0x25ebffff  addiu       $t3, $t7, -0x1
    ctx->pc = 0x17599cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1759a0:
    // 0x1759a0: 0x1d000039  bgtz        $t0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1759A0u;
    {
        const bool branch_taken_0x1759a0 = (GPR_S64(ctx, 8) > 0);
        ctx->pc = 0x1759A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1759A0u;
        // 0x1759a4: 0x160382d  daddu       $a3, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1759a0) {
            ctx->pc = 0x175A88u;
            goto label_175a88;
        }
    }
    ctx->pc = 0x1759A8u;
    // 0x1759a8: 0x1037821  addu        $t7, $t0, $v1
    ctx->pc = 0x1759a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1759ac: 0x25eaffff  addiu       $t2, $t7, -0x1
    ctx->pc = 0x1759acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1759b0:
    // 0x1759b0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1759b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1759b4: 0x4a1ffb9  bgez        $a1, . + 4 + (-0x47 << 2)
    ctx->pc = 0x1759B4u;
    {
        const bool branch_taken_0x1759b4 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1759B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1759B4u;
        // 0x1759b8: 0x140402d  daddu       $t0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1759b4) {
            ctx->pc = 0x17589Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17589c;
        }
    }
    ctx->pc = 0x1759BCu;
label_1759bc:
    // 0x1759bc: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x1759bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x1759c0: 0x661ff95  bgez        $s3, . + 4 + (-0x6B << 2)
    ctx->pc = 0x1759C0u;
    {
        const bool branch_taken_0x1759c0 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x1759C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1759C0u;
        // 0x1759c4: 0x2652ffe8  addiu       $s2, $s2, -0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1759c0) {
            ctx->pc = 0x175818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175818;
        }
    }
    ctx->pc = 0x1759C8u;
label_1759c8:
    // 0x1759c8: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1759c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1759cc:
    // 0x1759cc: 0x19c00013  blez        $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x1759CCu;
    {
        const bool branch_taken_0x1759cc = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x1759D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1759CCu;
        // 0x1759d0: 0x8fb30000  lw          $s3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1759cc) {
            ctx->pc = 0x175A1Cu;
            goto label_175a1c;
        }
    }
    ctx->pc = 0x1759D4u;
    // 0x1759d4: 0x8fab0004  lw          $t3, 0x4($sp)
    ctx->pc = 0x1759d4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1759d8:
    // 0x1759d8: 0x8d6d0008  lw          $t5, 0x8($t3)
    ctx->pc = 0x1759d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x1759dc: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x1759dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x1759e0: 0x8d6e000c  lw          $t6, 0xC($t3)
    ctx->pc = 0x1759e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x1759e4: 0x8d6c0010  lw          $t4, 0x10($t3)
    ctx->pc = 0x1759e4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x1759e8: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1759e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1759ec: 0x8d6f0014  lw          $t7, 0x14($t3)
    ctx->pc = 0x1759ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x1759f0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1759f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1759f4: 0x18d682b  sltu        $t5, $t4, $t5
    ctx->pc = 0x1759f4u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1759f8: 0x1ee702b  sltu        $t6, $t7, $t6
    ctx->pc = 0x1759f8u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1759fc: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1759fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x175a00: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x175a00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x175a04: 0xd600a  movz        $t4, $zero, $t5
    ctx->pc = 0x175a04u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
    // 0x175a08: 0xe780a  movz        $t7, $zero, $t6
    ctx->pc = 0x175a08u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x175a0c: 0xad6c0010  sw          $t4, 0x10($t3)
    ctx->pc = 0x175a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 12));
    // 0x175a10: 0xad6f0014  sw          $t7, 0x14($t3)
    ctx->pc = 0x175a10u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 15));
    // 0x175a14: 0x1660fff0  bnez        $s3, . + 4 + (-0x10 << 2)
    ctx->pc = 0x175A14u;
    {
        const bool branch_taken_0x175a14 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x175A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175A14u;
        // 0x175a18: 0x256b0018  addiu       $t3, $t3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175a14) {
            ctx->pc = 0x1759D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1759d8;
        }
    }
    ctx->pc = 0x175A1Cu;
label_175a1c:
    // 0x175a1c: 0x8eae0060  lw          $t6, 0x60($s5)
    ctx->pc = 0x175a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
    // 0x175a20: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x175a20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175a24: 0x15cf000d  bne         $t6, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x175A24u;
    {
        const bool branch_taken_0x175a24 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x175A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175A24u;
        // 0x175a28: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175a24) {
            ctx->pc = 0x175A5Cu;
            goto label_175a5c;
        }
    }
    ctx->pc = 0x175A2Cu;
    // 0x175a2c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x175a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175a30: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x175a30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x175a34: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x175a34u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x175a38: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x175a38u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x175a3c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x175a3cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x175a40: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x175a40u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x175a44: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x175a44u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x175a48: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x175a48u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x175a4c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x175a4cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x175a50: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x175a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x175a54: 0x805d6f6  j           func_175BD8
    ctx->pc = 0x175A54u;
    ctx->pc = 0x175A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175A54u;
    // 0x175a58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175BD8u;
    goto label_175bd8;
    ctx->pc = 0x175A5Cu;
label_175a5c:
    // 0x175a5c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x175a5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x175a60: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x175a60u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x175a64: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x175a64u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x175a68: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x175a68u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x175a6c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x175a6cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x175a70: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x175a70u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x175a74: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x175a74u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x175a78: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x175a78u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x175a7c: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x175a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x175a80: 0x3e00008  jr          $ra
    ctx->pc = 0x175A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175A80u;
        // 0x175a84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175A88u;
label_175a88:
    // 0x175a88: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x175A88u;
    {
        const bool branch_taken_0x175a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175A88u;
        // 0x175a8c: 0x250affff  addiu       $t2, $t0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175a88) {
            ctx->pc = 0x1759B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1759b0;
        }
    }
    ctx->pc = 0x175A90u;
label_175a90:
    // 0x175a90: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x175A90u;
    {
        const bool branch_taken_0x175a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175A90u;
        // 0x175a94: 0x24ebffff  addiu       $t3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175a90) {
            ctx->pc = 0x1759A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1759a0;
        }
    }
    ctx->pc = 0x175A98u;
label_175a98:
    // 0x175a98: 0x580ffcb  bltz        $t4, . + 4 + (-0x35 << 2)
    ctx->pc = 0x175A98u;
    {
        const bool branch_taken_0x175a98 = (GPR_S64(ctx, 12) < 0);
        ctx->pc = 0x175A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175A98u;
        // 0x175a9c: 0x180982d  daddu       $s3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175a98) {
            ctx->pc = 0x1759C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1759c8;
        }
    }
    ctx->pc = 0x175AA0u;
    // 0x175aa0: 0x26ceffff  addiu       $t6, $s6, -0x1
    ctx->pc = 0x175aa0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x175aa4: 0x240f0018  addiu       $t7, $zero, 0x18
    ctx->pc = 0x175aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x175aa8: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x175aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
    // 0x175aac: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x175aacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x175ab0: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x175ab0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x175ab4: 0x1ee1021  addu        $v0, $t7, $t6
    ctx->pc = 0x175ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_175ab8:
    // 0x175ab8: 0x8c4c0010  lw          $t4, 0x10($v0)
    ctx->pc = 0x175ab8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x175abc: 0x136880  sll         $t5, $s3, 2
    ctx->pc = 0x175abcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x175ac0: 0x8c580008  lw          $t8, 0x8($v0)
    ctx->pc = 0x175ac0u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x175ac4: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x175ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x175ac8: 0x1967021  addu        $t6, $t4, $s6
    ctx->pc = 0x175ac8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 22)));
    // 0x175acc: 0x8c4f0014  lw          $t7, 0x14($v0)
    ctx->pc = 0x175accu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x175ad0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x175ad0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x175ad4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x175ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x175ad8: 0x1d8001b  divu        $zero, $t6, $t8
    ctx->pc = 0x175ad8u;
    { uint32_t divisor = GPR_U32(ctx, 24); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x175adc: 0x1f67821  addu        $t7, $t7, $s6
    ctx->pc = 0x175adcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 22)));
    // 0x175ae0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x175ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x175ae4: 0x53000001  beql        $t8, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x175AE4u;
    {
        const bool branch_taken_0x175ae4 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        if (branch_taken_0x175ae4) {
            ctx->pc = 0x175AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x175AE4u;
            // 0x175ae8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x175AECu;
            goto label_175aec;
        }
    }
    ctx->pc = 0x175AECu;
label_175aec:
    // 0x175aec: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x175aecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x175af0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x175af0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x175af4: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x175af4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x175af8: 0x5810  mfhi        $t3
    ctx->pc = 0x175af8u;
    SET_GPR_U64(ctx, 11, ctx->hi);
    // 0x175afc: 0x8eae0054  lw          $t6, 0x54($s5)
    ctx->pc = 0x175afcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x175b00: 0x1e3001b  divu        $zero, $t7, $v1
    ctx->pc = 0x175b00u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x175b04: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x175b04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175b08: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x175b08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x175b0c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x175b0cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x175b10: 0x8eaf0050  lw          $t7, 0x50($s5)
    ctx->pc = 0x175b10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x175b14: 0x4010  mfhi        $t0
    ctx->pc = 0x175b14u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x175b18: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x175b18u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x175b1c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x175b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x175b20: 0x4a00023  bltz        $a1, . + 4 + (0x23 << 2)
    ctx->pc = 0x175B20u;
    {
        const bool branch_taken_0x175b20 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x175B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175B20u;
        // 0x175b24: 0x18fc821  addu        $t9, $t4, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175b20) {
            ctx->pc = 0x175BB0u;
            goto label_175bb0;
        }
    }
    ctx->pc = 0x175B28u;
label_175b28:
    // 0x175b28: 0x87840  sll         $t7, $t0, 1
    ctx->pc = 0x175b28u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x175b2c: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x175b2cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175b30: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x175b30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x175b34: 0x76040  sll         $t4, $a3, 1
    ctx->pc = 0x175b34u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x175b38: 0x85ee0000  lh          $t6, 0x0($t7)
    ctx->pc = 0x175b38u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x175b3c: 0x1916021  addu        $t4, $t4, $s1
    ctx->pc = 0x175b3cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 17)));
    // 0x175b40: 0x994818  mult        $t1, $a0, $t9
    ctx->pc = 0x175b40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x175b44: 0x24c6fffe  addiu       $a2, $a2, -0x2
    ctx->pc = 0x175b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
    // 0x175b48: 0x1c47018  mult        $t6, $t6, $a0
    ctx->pc = 0x175b48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x175b4c: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x175b4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175b50: 0x24c6fffe  addiu       $a2, $a2, -0x2
    ctx->pc = 0x175b50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
    // 0x175b54: 0x25cd00ff  addiu       $t5, $t6, 0xFF
    ctx->pc = 0x175b54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 255));
    // 0x175b58: 0x29cf0000  slti        $t7, $t6, 0x0
    ctx->pc = 0x175b58u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x175b5c: 0x1af700b  movn        $t6, $t5, $t7
    ctx->pc = 0x175b5cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 13));
    // 0x175b60: 0xe7203  sra         $t6, $t6, 8
    ctx->pc = 0x175b60u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 8));
    // 0x175b64: 0xa56e0000  sh          $t6, 0x0($t3)
    ctx->pc = 0x175b64u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x175b68: 0x858f0000  lh          $t7, 0x0($t4)
    ctx->pc = 0x175b68u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x175b6c: 0x1e47818  mult        $t7, $t7, $a0
    ctx->pc = 0x175b6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x175b70: 0x25ed00ff  addiu       $t5, $t7, 0xFF
    ctx->pc = 0x175b70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 255));
    // 0x175b74: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x175b74u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x175b78: 0x1ae780b  movn        $t7, $t5, $t6
    ctx->pc = 0x175b78u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
    // 0x175b7c: 0x92202  srl         $a0, $t1, 8
    ctx->pc = 0x175b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 9), 8));
    // 0x175b80: 0xf7a03  sra         $t7, $t7, 8
    ctx->pc = 0x175b80u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 8));
    // 0x175b84: 0x1ce00012  bgtz        $a3, . + 4 + (0x12 << 2)
    ctx->pc = 0x175B84u;
    {
        const bool branch_taken_0x175b84 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x175B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175B84u;
        // 0x175b88: 0xa54f0000  sh          $t7, 0x0($t2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175b84) {
            ctx->pc = 0x175BD0u;
            goto label_175bd0;
        }
    }
    ctx->pc = 0x175B8Cu;
    // 0x175b8c: 0xf87821  addu        $t7, $a3, $t8
    ctx->pc = 0x175b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 24)));
    // 0x175b90: 0x25ebffff  addiu       $t3, $t7, -0x1
    ctx->pc = 0x175b90u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_175b94:
    // 0x175b94: 0x1d00000c  bgtz        $t0, . + 4 + (0xC << 2)
    ctx->pc = 0x175B94u;
    {
        const bool branch_taken_0x175b94 = (GPR_S64(ctx, 8) > 0);
        ctx->pc = 0x175B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175B94u;
        // 0x175b98: 0x160382d  daddu       $a3, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175b94) {
            ctx->pc = 0x175BC8u;
            goto label_175bc8;
        }
    }
    ctx->pc = 0x175B9Cu;
    // 0x175b9c: 0x1037821  addu        $t7, $t0, $v1
    ctx->pc = 0x175b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x175ba0: 0x25eaffff  addiu       $t2, $t7, -0x1
    ctx->pc = 0x175ba0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_175ba4:
    // 0x175ba4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x175ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x175ba8: 0x4a1ffdf  bgez        $a1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x175BA8u;
    {
        const bool branch_taken_0x175ba8 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x175BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175BA8u;
        // 0x175bac: 0x140402d  daddu       $t0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175ba8) {
            ctx->pc = 0x175B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175b28;
        }
    }
    ctx->pc = 0x175BB0u;
label_175bb0:
    // 0x175bb0: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x175bb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x175bb4: 0x661ffc0  bgez        $s3, . + 4 + (-0x40 << 2)
    ctx->pc = 0x175BB4u;
    {
        const bool branch_taken_0x175bb4 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x175BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175BB4u;
        // 0x175bb8: 0x2442ffe8  addiu       $v0, $v0, -0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175bb4) {
            ctx->pc = 0x175AB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175ab8;
        }
    }
    ctx->pc = 0x175BBCu;
    // 0x175bbc: 0x1000ff83  b           . + 4 + (-0x7D << 2)
    ctx->pc = 0x175BBCu;
    {
        const bool branch_taken_0x175bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175BBCu;
        // 0x175bc0: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175bbc) {
            ctx->pc = 0x1759CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1759cc;
        }
    }
    ctx->pc = 0x175BC4u;
    // 0x175bc4: 0x0  nop
    ctx->pc = 0x175bc4u;
    // NOP
label_175bc8:
    // 0x175bc8: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x175BC8u;
    {
        const bool branch_taken_0x175bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175BC8u;
        // 0x175bcc: 0x250affff  addiu       $t2, $t0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175bc8) {
            ctx->pc = 0x175BA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175ba4;
        }
    }
    ctx->pc = 0x175BD0u;
label_175bd0:
    // 0x175bd0: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x175BD0u;
    {
        const bool branch_taken_0x175bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175BD0u;
        // 0x175bd4: 0x24ebffff  addiu       $t3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175bd0) {
            ctx->pc = 0x175B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175b94;
        }
    }
    ctx->pc = 0x175BD8u;
label_175bd8:
    // 0x175bd8: 0x908f004e  lbu         $t7, 0x4E($a0)
    ctx->pc = 0x175bd8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 78)));
    // 0x175bdc: 0x240d0040  addiu       $t5, $zero, 0x40
    ctx->pc = 0x175bdcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x175be0: 0x908e004f  lbu         $t6, 0x4F($a0)
    ctx->pc = 0x175be0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 79)));
    // 0x175be4: 0x240cfe00  addiu       $t4, $zero, -0x200
    ctx->pc = 0x175be4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x175be8: 0x1af001a  div         $zero, $t5, $t7
    ctx->pc = 0x175be8u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x175bec: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x175becu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175bf0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x175BF0u;
    {
        const bool branch_taken_0x175bf0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x175bf0) {
            ctx->pc = 0x175BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x175BF0u;
            // 0x175bf4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x175BF8u;
            goto label_175bf8;
        }
    }
    ctx->pc = 0x175BF8u;
label_175bf8:
    // 0x175bf8: 0x8c870040  lw          $a3, 0x40($a0)
    ctx->pc = 0x175bf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x175bfc: 0x8c84003c  lw          $a0, 0x3C($a0)
    ctx->pc = 0x175bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x175c00: 0x8f83a2ec  lw          $v1, -0x5D14($gp)
    ctx->pc = 0x175c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943468)));
    // 0x175c04: 0x4812  mflo        $t1
    ctx->pc = 0x175c04u;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x175c08: 0x18e001a  div         $zero, $t4, $t6
    ctx->pc = 0x175c08u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 12);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x175c0c: 0x2d2f0041  sltiu       $t7, $t1, 0x41
    ctx->pc = 0x175c0cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x175c10: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x175C10u;
    {
        const bool branch_taken_0x175c10 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x175C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175C10u;
        // 0x175c14: 0x6012  mflo        $t4 (Delay Slot)
        SET_GPR_U64(ctx, 12, ctx->lo);
        ctx->in_delay_slot = false;
        if (branch_taken_0x175c10) {
            ctx->pc = 0x175C38u;
            goto label_175c38;
        }
    }
    ctx->pc = 0x175C18u;
    // 0x175c18: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x175c18u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x175c1c: 0x97880  sll         $t7, $t1, 2
    ctx->pc = 0x175c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x175c20: 0x25ceb410  addiu       $t6, $t6, -0x4BF0
    ctx->pc = 0x175c20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294947856));
    // 0x175c24: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x175c24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x175c28: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x175c28u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x175c2c: 0x1a00008  jr          $t5
    ctx->pc = 0x175C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x175C34u: goto label_175c34;
            case 0x175C38u: goto label_175c38;
            case 0x175D00u: goto label_175d00;
            case 0x175D08u: goto label_175d08;
            case 0x175D10u: goto label_175d10;
            case 0x175D18u: goto label_175d18;
            case 0x175D20u: goto label_175d20;
            case 0x175D28u: goto label_175d28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175C2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x175C34u;
label_175c34:
    // 0x175c34: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x175c34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_175c38:
    // 0x175c38: 0x18e00024  blez        $a3, . + 4 + (0x24 << 2)
    ctx->pc = 0x175C38u;
    {
        const bool branch_taken_0x175c38 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x175C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175C38u;
        // 0x175c3c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175c38) {
            ctx->pc = 0x175CCCu;
            goto label_175ccc;
        }
    }
    ctx->pc = 0x175C40u;
label_175c40:
    // 0x175c40: 0x1880001e  blez        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x175C40u;
    {
        const bool branch_taken_0x175c40 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x175C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175C40u;
        // 0x175c44: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175c40) {
            ctx->pc = 0x175CBCu;
            goto label_175cbc;
        }
    }
    ctx->pc = 0x175C48u;
    // 0x175c48: 0x3c06fffe  lui         $a2, 0xFFFE
    ctx->pc = 0x175c48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65534 << 16));
    // 0x175c4c: 0xc1400  sll         $v0, $t4, 16
    ctx->pc = 0x175c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x175c50: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x175c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175c54: 0x1c0c02d  daddu       $t8, $t6, $zero
    ctx->pc = 0x175c54u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175c58: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x175c58u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x175c5c: 0x34c60001  ori         $a2, $a2, 0x1
    ctx->pc = 0x175c5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
label_175c60:
    // 0x175c60: 0x1277818  mult        $t7, $t1, $a3
    ctx->pc = 0x175c60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x175c64: 0xa97004  sllv        $t6, $t1, $a1
    ctx->pc = 0x175c64u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 5) & 0x1F));
    // 0x175c68: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x175c68u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x175c6c: 0x1f87821  addu        $t7, $t7, $t8
    ctx->pc = 0x175c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 24)));
    // 0x175c70: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x175c70u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x175c74: 0x6f6821  addu        $t5, $v1, $t7
    ctx->pc = 0x175c74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x175c78: 0x85ab0000  lh          $t3, 0x0($t5)
    ctx->pc = 0x175c78u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x175c7c: 0x25a80002  addiu       $t0, $t5, 0x2
    ctx->pc = 0x175c7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x175c80: 0x1cb782a  slt         $t7, $t6, $t3
    ctx->pc = 0x175c80u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x175c84: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x175C84u;
    {
        const bool branch_taken_0x175c84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x175C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175C84u;
        // 0x175c88: 0x85aa0002  lh          $t2, 0x2($t5) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175c84) {
            ctx->pc = 0x175CDCu;
            goto label_175cdc;
        }
    }
    ctx->pc = 0x175C8Cu;
    // 0x175c8c: 0xe5c00  sll         $t3, $t6, 16
    ctx->pc = 0x175c8cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x175c90: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x175c90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_175c94:
    // 0x175c94: 0xb5c03  sra         $t3, $t3, 16
    ctx->pc = 0x175c94u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 16));
label_175c98:
    // 0x175c98: 0x1940000e  blez        $t2, . + 4 + (0xE << 2)
    ctx->pc = 0x175C98u;
    {
        const bool branch_taken_0x175c98 = (GPR_S64(ctx, 10) <= 0);
        ctx->pc = 0x175C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175C98u;
        // 0x175c9c: 0x14c782a  slt         $t7, $t2, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x175c98) {
            ctx->pc = 0x175CD4u;
            goto label_175cd4;
        }
    }
    ctx->pc = 0x175CA0u;
    // 0x175ca0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x175ca0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_175ca4:
    // 0x175ca4: 0xa5ab0000  sh          $t3, 0x0($t5)
    ctx->pc = 0x175ca4u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 11));
    // 0x175ca8: 0x124782a  slt         $t7, $t1, $a0
    ctx->pc = 0x175ca8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x175cac: 0x15e0ffec  bnez        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x175CACu;
    {
        const bool branch_taken_0x175cac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x175CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175CACu;
        // 0x175cb0: 0xa50a0000  sh          $t2, 0x0($t0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175cac) {
            ctx->pc = 0x175C60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175c60;
        }
    }
    ctx->pc = 0x175CB4u;
    // 0x175cb4: 0x300702d  daddu       $t6, $t8, $zero
    ctx->pc = 0x175cb4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175cb8: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x175cb8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_175cbc:
    // 0x175cbc: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x175cbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x175cc0: 0x1c7782a  slt         $t7, $t6, $a3
    ctx->pc = 0x175cc0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x175cc4: 0x15e0ffde  bnez        $t7, . + 4 + (-0x22 << 2)
    ctx->pc = 0x175CC4u;
    {
        const bool branch_taken_0x175cc4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x175cc4) {
            ctx->pc = 0x175C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175c40;
        }
    }
    ctx->pc = 0x175CCCu;
label_175ccc:
    // 0x175ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x175CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175CD4u;
label_175cd4:
    // 0x175cd4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x175CD4u;
    {
        const bool branch_taken_0x175cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175CD4u;
        // 0x175cd8: 0x4f500b  movn        $t2, $v0, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175cd4) {
            ctx->pc = 0x175CA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175ca4;
        }
    }
    ctx->pc = 0x175CDCu;
label_175cdc:
    // 0x175cdc: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x175cdcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x175ce0: 0xa97004  sllv        $t6, $t1, $a1
    ctx->pc = 0x175ce0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 5) & 0x1F));
    // 0x175ce4: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x175ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x175ce8: 0x1c67821  addu        $t7, $t6, $a2
    ctx->pc = 0x175ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x175cec: 0x1eb782a  slt         $t7, $t7, $t3
    ctx->pc = 0x175cecu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x175cf0: 0x15e0ffe9  bnez        $t7, . + 4 + (-0x17 << 2)
    ctx->pc = 0x175CF0u;
    {
        const bool branch_taken_0x175cf0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x175CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175CF0u;
        // 0x175cf4: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175cf0) {
            ctx->pc = 0x175C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175c98;
        }
    }
    ctx->pc = 0x175CF8u;
    // 0x175cf8: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x175CF8u;
    {
        const bool branch_taken_0x175cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175CF8u;
        // 0x175cfc: 0xf5c00  sll         $t3, $t7, 16 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175cf8) {
            ctx->pc = 0x175C94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175c94;
        }
    }
    ctx->pc = 0x175D00u;
label_175d00:
    // 0x175d00: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x175D00u;
    {
        const bool branch_taken_0x175d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175D00u;
        // 0x175d04: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175d00) {
            ctx->pc = 0x175C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175c38;
        }
    }
    ctx->pc = 0x175D08u;
label_175d08:
    // 0x175d08: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x175D08u;
    {
        const bool branch_taken_0x175d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175D08u;
        // 0x175d0c: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175d08) {
            ctx->pc = 0x175C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175c38;
        }
    }
    ctx->pc = 0x175D10u;
label_175d10:
    // 0x175d10: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x175D10u;
    {
        const bool branch_taken_0x175d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175D10u;
        // 0x175d14: 0x240a0003  addiu       $t2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175d10) {
            ctx->pc = 0x175C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175c38;
        }
    }
    ctx->pc = 0x175D18u;
label_175d18:
    // 0x175d18: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x175D18u;
    {
        const bool branch_taken_0x175d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175D18u;
        // 0x175d1c: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175d18) {
            ctx->pc = 0x175C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175c38;
        }
    }
    ctx->pc = 0x175D20u;
label_175d20:
    // 0x175d20: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x175D20u;
    {
        const bool branch_taken_0x175d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175D20u;
        // 0x175d24: 0x240a0005  addiu       $t2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175d20) {
            ctx->pc = 0x175C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175c38;
        }
    }
    ctx->pc = 0x175D28u;
label_175d28:
    // 0x175d28: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x175D28u;
    {
        const bool branch_taken_0x175d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175D28u;
        // 0x175d2c: 0x240a0006  addiu       $t2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175d28) {
            ctx->pc = 0x175C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175c38;
        }
    }
    ctx->pc = 0x175D30u;
label_175d30:
    // 0x175d30: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x175d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x175d34: 0xffb300c8  sd          $s3, 0xC8($sp)
    ctx->pc = 0x175d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 19));
    // 0x175d38: 0xffbf00f8  sd          $ra, 0xF8($sp)
    ctx->pc = 0x175d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 31));
    // 0x175d3c: 0xffb000b0  sd          $s0, 0xB0($sp)
    ctx->pc = 0x175d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 16));
    // 0x175d40: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x175d40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175d44: 0xffb100b8  sd          $s1, 0xB8($sp)
    ctx->pc = 0x175d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 17));
    // 0x175d48: 0xffb200c0  sd          $s2, 0xC0($sp)
    ctx->pc = 0x175d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 18));
    // 0x175d4c: 0xffb400d0  sd          $s4, 0xD0($sp)
    ctx->pc = 0x175d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 20));
    // 0x175d50: 0xffb500d8  sd          $s5, 0xD8($sp)
    ctx->pc = 0x175d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 21));
    // 0x175d54: 0xffb600e0  sd          $s6, 0xE0($sp)
    ctx->pc = 0x175d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 22));
    // 0x175d58: 0xffb700e8  sd          $s7, 0xE8($sp)
    ctx->pc = 0x175d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 23));
    // 0x175d5c: 0xffbe00f0  sd          $fp, 0xF0($sp)
    ctx->pc = 0x175d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 30));
    // 0x175d60: 0x8c9e0028  lw          $fp, 0x28($a0)
    ctx->pc = 0x175d60u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x175d64: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x175d64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x175d68: 0x8c950004  lw          $s5, 0x4($a0)
    ctx->pc = 0x175d68u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x175d6c: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x175d6cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x175d70: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x175d70u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x175d74: 0xafad000c  sw          $t5, 0xC($sp)
    ctx->pc = 0x175d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 13));
    // 0x175d78: 0x15a8bc  dsll32      $s5, $s5, 2
    ctx->pc = 0x175d78u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << (32 + 2));
    // 0x175d7c: 0x8c870034  lw          $a3, 0x34($a0)
    ctx->pc = 0x175d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x175d80: 0x8c97000c  lw          $s7, 0xC($a0)
    ctx->pc = 0x175d80u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x175d84: 0x8c940010  lw          $s4, 0x10($a0)
    ctx->pc = 0x175d84u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x175d88: 0x8c920014  lw          $s2, 0x14($a0)
    ctx->pc = 0x175d88u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x175d8c: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x175d8cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x175d90: 0x8c96002c  lw          $s6, 0x2C($a0)
    ctx->pc = 0x175d90u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x175d94: 0x14a6b8  dsll        $s4, $s4, 26
    ctx->pc = 0x175d94u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << 26);
    // 0x175d98: 0x8c900020  lw          $s0, 0x20($a0)
    ctx->pc = 0x175d98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x175d9c: 0x1297b8  dsll        $s2, $s2, 30
    ctx->pc = 0x175d9cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 30);
    // 0x175da0: 0x8c8e00c4  lw          $t6, 0xC4($a0)
    ctx->pc = 0x175da0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x175da4: 0x2549025  or          $s2, $s2, $s4
    ctx->pc = 0x175da4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 20));
    // 0x175da8: 0x1083b8  dsll        $s0, $s0, 14
    ctx->pc = 0x175da8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 14);
    // 0x175dac: 0xafae001c  sw          $t6, 0x1C($sp)
    ctx->pc = 0x175dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 14));
    // 0x175db0: 0x8c8b00c8  lw          $t3, 0xC8($a0)
    ctx->pc = 0x175db0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 200)));
    // 0x175db4: 0x9c8a00b8  lwu         $t2, 0xB8($a0)
    ctx->pc = 0x175db4u;
    SET_GPR_ZE32(ctx, 10, READ32(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x175db8: 0x8c8f00bc  lw          $t7, 0xBC($a0)
    ctx->pc = 0x175db8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 188)));
    // 0x175dbc: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x175dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
    // 0x175dc0: 0x8c9100c0  lw          $s1, 0xC0($a0)
    ctx->pc = 0x175dc0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x175dc4: 0x8c8d0024  lw          $t5, 0x24($a0)
    ctx->pc = 0x175dc4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x175dc8: 0x118940  sll         $s1, $s1, 5
    ctx->pc = 0x175dc8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x175dcc: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x175dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x175dd0: 0x11883c  dsll32      $s1, $s1, 0
    ctx->pc = 0x175dd0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 0));
    // 0x175dd4: 0x11883e  dsrl32      $s1, $s1, 0
    ctx->pc = 0x175dd4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) >> (32 + 0));
    // 0x175dd8: 0x8c8e003c  lw          $t6, 0x3C($a0)
    ctx->pc = 0x175dd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x175ddc: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x175ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
    // 0x175de0: 0x8c8f0044  lw          $t7, 0x44($a0)
    ctx->pc = 0x175de0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x175de4: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x175de4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
    // 0x175de8: 0x7fa70070  sq          $a3, 0x70($sp)
    ctx->pc = 0x175de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 7));
    // 0x175dec: 0x7fa80080  sq          $t0, 0x80($sp)
    ctx->pc = 0x175decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 8));
    // 0x175df0: 0x7faa0090  sq          $t2, 0x90($sp)
    ctx->pc = 0x175df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 10));
    // 0x175df4: 0xc05d46a  jal         func_1751A8
    ctx->pc = 0x175DF4u;
    SET_GPR_U32(ctx, 31, 0x175DFCu);
    ctx->pc = 0x175DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175DF4u;
    // 0x175df8: 0x7fab00a0  sq          $t3, 0xA0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1751A8u;
    goto label_1751a8;
    ctx->pc = 0x175DFCu;
label_175dfc:
    // 0x175dfc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x175dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175e00: 0x8fad0008  lw          $t5, 0x8($sp)
    ctx->pc = 0x175e00u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x175e04: 0xf7fbc  dsll32      $t7, $t7, 30
    ctx->pc = 0x175e04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 30));
    // 0x175e08: 0x7bab00a0  lq          $t3, 0xA0($sp)
    ctx->pc = 0x175e08u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x175e0c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x175e0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175e10: 0x7baa0090  lq          $t2, 0x90($sp)
    ctx->pc = 0x175e10u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x175e14: 0x22f8825  or          $s1, $s1, $t7
    ctx->pc = 0x175e14u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 15));
    // 0x175e18: 0x7ba80080  lq          $t0, 0x80($sp)
    ctx->pc = 0x175e18u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x175e1c: 0xe70bc  dsll32      $t6, $t6, 2
    ctx->pc = 0x175e1cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 2));
    // 0x175e20: 0x7ba70070  lq          $a3, 0x70($sp)
    ctx->pc = 0x175e20u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x175e24: 0x20e8025  or          $s0, $s0, $t6
    ctx->pc = 0x175e24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 14));
    // 0x175e28: 0x3c0f0100  lui         $t7, 0x100
    ctx->pc = 0x175e28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)256 << 16));
    // 0x175e2c: 0x1af7025  or          $t6, $t5, $t7
    ctx->pc = 0x175e2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x175e30: 0xb5900  sll         $t3, $t3, 4
    ctx->pc = 0x175e30u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x175e34: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x175e34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x175e38: 0x3d64818  mult        $t1, $fp, $s6
    ctx->pc = 0x175e38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x175e3c: 0xafab0068  sw          $t3, 0x68($sp)
    ctx->pc = 0x175e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 11));
    // 0x175e40: 0xe283c  dsll32      $a1, $t6, 0
    ctx->pc = 0x175e40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 14) << (32 + 0));
    // 0x175e44: 0x25e4ffff  addiu       $a0, $t7, -0x1
    ctx->pc = 0x175e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x175e48: 0x1770bc  dsll32      $t6, $s7, 2
    ctx->pc = 0x175e48u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 23) << (32 + 2));
    // 0x175e4c: 0x3c0782d  daddu       $t7, $fp, $zero
    ctx->pc = 0x175e4cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175e50: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x175e50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x175e54: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x175e54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x175e58: 0x463b8  dsll        $t4, $a0, 14
    ctx->pc = 0x175e58u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 4) << 14);
    // 0x175e5c: 0x14f5025  or          $t2, $t2, $t7
    ctx->pc = 0x175e5cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
    // 0x175e60: 0x86bb8  dsll        $t5, $t0, 14
    ctx->pc = 0x175e60u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 8) << 14);
    // 0x175e64: 0x8e6f0078  lw          $t7, 0x78($s3)
    ctx->pc = 0x175e64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 120)));
    // 0x175e68: 0x18e6025  or          $t4, $t4, $t6
    ctx->pc = 0x175e68u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x175e6c: 0x94840  sll         $t1, $t1, 1
    ctx->pc = 0x175e6cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x175e70: 0x8fae001c  lw          $t6, 0x1C($sp)
    ctx->pc = 0x175e70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x175e74: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x175e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x175e78: 0x1b56825  or          $t5, $t5, $s5
    ctx->pc = 0x175e78u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 21));
    // 0x175e7c: 0x35268000  ori         $a2, $t1, 0x8000
    ctx->pc = 0x175e7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)32768);
    // 0x175e80: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x175e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x175e84: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x175e84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x175e88: 0x35ad000a  ori         $t5, $t5, 0xA
    ctx->pc = 0x175e88u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)10);
    // 0x175e8c: 0xf7e3c  dsll32      $t7, $t7, 24
    ctx->pc = 0x175e8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 24));
    // 0x175e90: 0xffad0040  sd          $t5, 0x40($sp)
    ctx->pc = 0x175e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 13));
    // 0x175e94: 0x14f5025  or          $t2, $t2, $t7
    ctx->pc = 0x175e94u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
    // 0x175e98: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x175e98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x175e9c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x175e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175ea0: 0x8fad0068  lw          $t5, 0x68($sp)
    ctx->pc = 0x175ea0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x175ea4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x175ea4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x175ea8: 0xffaa0020  sd          $t2, 0x20($sp)
    ctx->pc = 0x175ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 10));
    // 0x175eac: 0xe4900  sll         $t1, $t6, 4
    ctx->pc = 0x175eacu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x175eb0: 0xafad006c  sw          $t5, 0x6C($sp)
    ctx->pc = 0x175eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 13));
    // 0x175eb4: 0xaf2825  or          $a1, $a1, $t7
    ctx->pc = 0x175eb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    // 0x175eb8: 0x2308825  or          $s1, $s1, $s0
    ctx->pc = 0x175eb8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 16));
    // 0x175ebc: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x175ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x175ec0: 0xffa50038  sd          $a1, 0x38($sp)
    ctx->pc = 0x175ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 5));
    // 0x175ec4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x175ec4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175ec8: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x175ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x175ecc: 0x2328825  or          $s1, $s1, $s2
    ctx->pc = 0x175eccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 18));
    // 0x175ed0: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x175ed0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x175ed4: 0x73c3c  dsll32      $a3, $a3, 16
    ctx->pc = 0x175ed4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 16));
    // 0x175ed8: 0xb583c  dsll32      $t3, $t3, 0
    ctx->pc = 0x175ed8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 0));
    // 0x175edc: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x175edcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x175ee0: 0x17bc3c  dsll32      $s7, $s7, 16
    ctx->pc = 0x175ee0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) << (32 + 16));
    // 0x175ee4: 0xe70fc  dsll32      $t6, $t6, 3
    ctx->pc = 0x175ee4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 3));
    // 0x175ee8: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x175ee8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x175eec: 0x22e8825  or          $s1, $s1, $t6
    ctx->pc = 0x175eecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 14));
    // 0x175ef0: 0x12b4825  or          $t1, $t1, $t3
    ctx->pc = 0x175ef0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 11));
    // 0x175ef4: 0x972025  or          $a0, $a0, $s7
    ctx->pc = 0x175ef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 23));
    // 0x175ef8: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x175ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x175efc: 0xcf3025  or          $a2, $a2, $t7
    ctx->pc = 0x175efcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    // 0x175f00: 0xffa90030  sd          $t1, 0x30($sp)
    ctx->pc = 0x175f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 9));
    // 0x175f04: 0x1074025  or          $t0, $t0, $a3
    ctx->pc = 0x175f04u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x175f08: 0xffa40048  sd          $a0, 0x48($sp)
    ctx->pc = 0x175f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 4));
    // 0x175f0c: 0x358c000a  ori         $t4, $t4, 0xA
    ctx->pc = 0x175f0cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)10);
    // 0x175f10: 0xffa60050  sd          $a2, 0x50($sp)
    ctx->pc = 0x175f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 6));
    // 0x175f14: 0xffa80060  sd          $t0, 0x60($sp)
    ctx->pc = 0x175f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 8));
    // 0x175f18: 0xffac0058  sd          $t4, 0x58($sp)
    ctx->pc = 0x175f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 12));
label_175f1c:
    // 0x175f1c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x175f1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x175f20: 0x70000013  mtlo1       $zero
    ctx->pc = 0x175f20u;
    ctx->lo1 = GPR_U64(ctx, 0);
    // 0x175f24: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x175f24u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175f28: 0xe7940  sll         $t7, $t6, 5
    ctx->pc = 0x175f28u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 5));
    // 0x175f2c: 0x1ed6821  addu        $t5, $t7, $t5
    ctx->pc = 0x175f2cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x175f30: 0x71a00011  mthi1       $t5
    ctx->pc = 0x175f30u;
    ctx->hi1 = GPR_U64(ctx, 13);
label_175f34:
    // 0x175f34: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x175f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175f38: 0x70003010  mfhi1       $a2
    ctx->pc = 0x175f38u;
    SET_GPR_U64(ctx, 6, ctx->hi1);
label_175f3c:
    // 0x175f3c: 0x240f422d  addiu       $t7, $zero, 0x422D
    ctx->pc = 0x175f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16941));
    // 0x175f40: 0x8ccc0000  lw          $t4, 0x0($a2)
    ctx->pc = 0x175f40u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x175f44: 0xf7bbc  dsll32      $t7, $t7, 14
    ctx->pc = 0x175f44u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 14));
    // 0x175f48: 0x240e000e  addiu       $t6, $zero, 0xE
    ctx->pc = 0x175f48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x175f4c: 0x35ef800b  ori         $t7, $t7, 0x800B
    ctx->pc = 0x175f4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32779);
    // 0x175f50: 0xfd8e0008  sd          $t6, 0x8($t4)
    ctx->pc = 0x175f50u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 14));
    // 0x175f54: 0xfd8f0000  sd          $t7, 0x0($t4)
    ctx->pc = 0x175f54u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 15));
    // 0x175f58: 0xc82d  daddu       $t9, $zero, $zero
    ctx->pc = 0x175f58u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175f5c: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x175f5cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x175f60: 0x240f004c  addiu       $t7, $zero, 0x4C
    ctx->pc = 0x175f60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x175f64: 0xfd8f0008  sd          $t7, 0x8($t4)
    ctx->pc = 0x175f64u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 15));
    // 0x175f68: 0xdfae0020  ld          $t6, 0x20($sp)
    ctx->pc = 0x175f68u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x175f6c: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x175f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x175f70: 0xfd8e0000  sd          $t6, 0x0($t4)
    ctx->pc = 0x175f70u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 14));
    // 0x175f74: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x175f74u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x175f78: 0x3c0e0003  lui         $t6, 0x3
    ctx->pc = 0x175f78u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)3 << 16));
    // 0x175f7c: 0xfd8f0008  sd          $t7, 0x8($t4)
    ctx->pc = 0x175f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 15));
    // 0x175f80: 0xdfaf0028  ld          $t7, 0x28($sp)
    ctx->pc = 0x175f80u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x175f84: 0xfd8f0000  sd          $t7, 0x0($t4)
    ctx->pc = 0x175f84u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 15));
    // 0x175f88: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x175f88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x175f8c: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x175f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x175f90: 0xfd8f0008  sd          $t7, 0x8($t4)
    ctx->pc = 0x175f90u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 15));
    // 0x175f94: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x175f94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x175f98: 0xfd8f0000  sd          $t7, 0x0($t4)
    ctx->pc = 0x175f98u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 15));
    // 0x175f9c: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x175f9cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x175fa0: 0x240f0018  addiu       $t7, $zero, 0x18
    ctx->pc = 0x175fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x175fa4: 0xfd8f0008  sd          $t7, 0x8($t4)
    ctx->pc = 0x175fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 15));
    // 0x175fa8: 0xdfad0030  ld          $t5, 0x30($sp)
    ctx->pc = 0x175fa8u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x175fac: 0x240f0047  addiu       $t7, $zero, 0x47
    ctx->pc = 0x175facu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x175fb0: 0xfd8d0000  sd          $t5, 0x0($t4)
    ctx->pc = 0x175fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 13));
    // 0x175fb4: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x175fb4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x175fb8: 0xfd8f0008  sd          $t7, 0x8($t4)
    ctx->pc = 0x175fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 15));
    // 0x175fbc: 0xfd8e0000  sd          $t6, 0x0($t4)
    ctx->pc = 0x175fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 14));
    // 0x175fc0: 0x240f004e  addiu       $t7, $zero, 0x4E
    ctx->pc = 0x175fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x175fc4: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x175fc4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x175fc8: 0xfd8f0008  sd          $t7, 0x8($t4)
    ctx->pc = 0x175fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 15));
    // 0x175fcc: 0xdfae0038  ld          $t6, 0x38($sp)
    ctx->pc = 0x175fccu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x175fd0: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x175fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x175fd4: 0xfd8e0000  sd          $t6, 0x0($t4)
    ctx->pc = 0x175fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 14));
    // 0x175fd8: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x175fd8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x175fdc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x175fdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175fe0: 0xfd8f0008  sd          $t7, 0x8($t4)
    ctx->pc = 0x175fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 15));
    // 0x175fe4: 0xe71fc  dsll32      $t6, $t6, 7
    ctx->pc = 0x175fe4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 7));
    // 0x175fe8: 0x35ce0064  ori         $t6, $t6, 0x64
    ctx->pc = 0x175fe8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)100);
    // 0x175fec: 0xdfaf0040  ld          $t7, 0x40($sp)
    ctx->pc = 0x175fecu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x175ff0: 0xfd8f0000  sd          $t7, 0x0($t4)
    ctx->pc = 0x175ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 15));
    // 0x175ff4: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x175ff4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x175ff8: 0x240f0040  addiu       $t7, $zero, 0x40
    ctx->pc = 0x175ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x175ffc: 0xfd8f0008  sd          $t7, 0x8($t4)
    ctx->pc = 0x175ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 15));
    // 0x176000: 0xdfad0048  ld          $t5, 0x48($sp)
    ctx->pc = 0x176000u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x176004: 0x240f0042  addiu       $t7, $zero, 0x42
    ctx->pc = 0x176004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x176008: 0xfd8d0000  sd          $t5, 0x0($t4)
    ctx->pc = 0x176008u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 13));
    // 0x17600c: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x17600cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x176010: 0xfd8f0008  sd          $t7, 0x8($t4)
    ctx->pc = 0x176010u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 15));
    // 0x176014: 0xfd8e0000  sd          $t6, 0x0($t4)
    ctx->pc = 0x176014u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 14));
    // 0x176018: 0x240f001a  addiu       $t7, $zero, 0x1A
    ctx->pc = 0x176018u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x17601c: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x17601cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x176020: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x176020u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176024: 0xfd8f0008  sd          $t7, 0x8($t4)
    ctx->pc = 0x176024u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 15));
    // 0x176028: 0xfd8e0000  sd          $t6, 0x0($t4)
    ctx->pc = 0x176028u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 14));
    // 0x17602c: 0x240f003f  addiu       $t7, $zero, 0x3F
    ctx->pc = 0x17602cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x176030: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x176030u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x176034: 0xfd8f0008  sd          $t7, 0x8($t4)
    ctx->pc = 0x176034u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 15));
    // 0x176038: 0xfd800000  sd          $zero, 0x0($t4)
    ctx->pc = 0x176038u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 0));
    // 0x17603c: 0x240f0053  addiu       $t7, $zero, 0x53
    ctx->pc = 0x17603cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x176040: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x176040u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x176044: 0xfd8f0008  sd          $t7, 0x8($t4)
    ctx->pc = 0x176044u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 15));
    // 0x176048: 0xdfae0050  ld          $t6, 0x50($sp)
    ctx->pc = 0x176048u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17604c: 0xfd8e0000  sd          $t6, 0x0($t4)
    ctx->pc = 0x17604cu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 14));
    // 0x176050: 0x12c00042  beqz        $s6, . + 4 + (0x42 << 2)
    ctx->pc = 0x176050u;
    {
        const bool branch_taken_0x176050 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x176054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176050u;
        // 0x176054: 0x8ccc0004  lw          $t4, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176050) {
            ctx->pc = 0x17615Cu;
            goto label_17615c;
        }
    }
    ctx->pc = 0x176058u;
    // 0x176058: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x176058u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17605c: 0x8fae001c  lw          $t6, 0x1C($sp)
    ctx->pc = 0x17605cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x176060: 0x1b67823  subu        $t7, $t5, $s6
    ctx->pc = 0x176060u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 22)));
    // 0x176064: 0x1f17818  mult        $t7, $t7, $s1
    ctx->pc = 0x176064u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x176068: 0x8fad0068  lw          $t5, 0x68($sp)
    ctx->pc = 0x176068u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17606c: 0xe5100  sll         $t2, $t6, 4
    ctx->pc = 0x17606cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x176070: 0x8fae006c  lw          $t6, 0x6C($sp)
    ctx->pc = 0x176070u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x176074: 0x25b801f7  addiu       $t8, $t5, 0x1F7
    ctx->pc = 0x176074u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 13), 503));
    // 0x176078: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x176078u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17607c: 0xf7a40  sll         $t7, $t7, 9
    ctx->pc = 0x17607cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 9));
    // 0x176080: 0x25d7ffff  addiu       $s7, $t6, -0x1
    ctx->pc = 0x176080u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x176084: 0x25f50008  addiu       $s5, $t7, 0x8
    ctx->pc = 0x176084u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x176088: 0x25f40200  addiu       $s4, $t7, 0x200
    ctx->pc = 0x176088u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 512));
label_17608c:
    // 0x17608c: 0x13c0002c  beqz        $fp, . + 4 + (0x2C << 2)
    ctx->pc = 0x17608Cu;
    {
        const bool branch_taken_0x17608c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x176090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17608Cu;
        // 0x176090: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17608c) {
            ctx->pc = 0x176140u;
            goto label_176140;
        }
    }
    ctx->pc = 0x176094u;
    // 0x176094: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x176094u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176098: 0x15783c  dsll32      $t7, $s5, 0
    ctx->pc = 0x176098u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) << (32 + 0));
    // 0x17609c: 0x17703c  dsll32      $t6, $s7, 0
    ctx->pc = 0x17609cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 23) << (32 + 0));
    // 0x1760a0: 0x14683c  dsll32      $t5, $s4, 0
    ctx->pc = 0x1760a0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 20) << (32 + 0));
    // 0x1760a4: 0x18603c  dsll32      $t4, $t8, 0
    ctx->pc = 0x1760a4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 24) << (32 + 0));
    // 0x1760a8: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1760a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1760ac: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x1760acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x1760b0: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x1760b0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x1760b4: 0xc603e  dsrl32      $t4, $t4, 0
    ctx->pc = 0x1760b4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> (32 + 0));
    // 0x1760b8: 0xf9438  dsll        $s2, $t7, 16
    ctx->pc = 0x1760b8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 15) << 16);
    // 0x1760bc: 0xe8438  dsll        $s0, $t6, 16
    ctx->pc = 0x1760bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14) << 16);
    // 0x1760c0: 0xd1438  dsll        $v0, $t5, 16
    ctx->pc = 0x1760c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) << 16);
    // 0x1760c4: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x1760c4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x1760c8: 0x254903f7  addiu       $t1, $t2, 0x3F7
    ctx->pc = 0x1760c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 1015));
    // 0x1760cc: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x1760ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1760d0: 0x250bffff  addiu       $t3, $t0, -0x1
    ctx->pc = 0x1760d0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x1760d4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1760d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1760d8:
    // 0x1760d8: 0x5783c  dsll32      $t7, $a1, 0
    ctx->pc = 0x1760d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1760dc: 0xb703c  dsll32      $t6, $t3, 0
    ctx->pc = 0x1760dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1760e0: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1760e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1760e4: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x1760e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x1760e8: 0x1f27825  or          $t7, $t7, $s2
    ctx->pc = 0x1760e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 18));
    // 0x1760ec: 0x1d07025  or          $t6, $t6, $s0
    ctx->pc = 0x1760ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 16));
    // 0x1760f0: 0xfcef0000  sd          $t7, 0x0($a3)
    ctx->pc = 0x1760f0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 15));
    // 0x1760f4: 0x4683c  dsll32      $t5, $a0, 0
    ctx->pc = 0x1760f4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1760f8: 0xfcee0008  sd          $t6, 0x8($a3)
    ctx->pc = 0x1760f8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 14));
    // 0x1760fc: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x1760fcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x176100: 0x9783c  dsll32      $t7, $t1, 0
    ctx->pc = 0x176100u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) << (32 + 0));
    // 0x176104: 0x1a26825  or          $t5, $t5, $v0
    ctx->pc = 0x176104u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 2));
    // 0x176108: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x176108u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x17610c: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x17610cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x176110: 0x1ec7825  or          $t7, $t7, $t4
    ctx->pc = 0x176110u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
    // 0x176114: 0xfced0000  sd          $t5, 0x0($a3)
    ctx->pc = 0x176114u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 13));
    // 0x176118: 0xfcef0008  sd          $t7, 0x8($a3)
    ctx->pc = 0x176118u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 15));
    // 0x17611c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x17611cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x176120: 0x25290400  addiu       $t1, $t1, 0x400
    ctx->pc = 0x176120u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1024));
    // 0x176124: 0x24840400  addiu       $a0, $a0, 0x400
    ctx->pc = 0x176124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
    // 0x176128: 0x256b0400  addiu       $t3, $t3, 0x400
    ctx->pc = 0x176128u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1024));
    // 0x17612c: 0x24a50400  addiu       $a1, $a1, 0x400
    ctx->pc = 0x17612cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1024));
    // 0x176130: 0x7e782b  sltu        $t7, $v1, $fp
    ctx->pc = 0x176130u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x176134: 0x15e0ffe8  bnez        $t7, . + 4 + (-0x18 << 2)
    ctx->pc = 0x176134u;
    {
        const bool branch_taken_0x176134 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x176138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176134u;
        // 0x176138: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176134) {
            ctx->pc = 0x1760D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1760d8;
        }
    }
    ctx->pc = 0x17613Cu;
    // 0x17613c: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x17613cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_176140:
    // 0x176140: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x176140u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x176144: 0x27180200  addiu       $t8, $t8, 0x200
    ctx->pc = 0x176144u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 512));
    // 0x176148: 0x26f70200  addiu       $s7, $s7, 0x200
    ctx->pc = 0x176148u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 512));
    // 0x17614c: 0x26940200  addiu       $s4, $s4, 0x200
    ctx->pc = 0x17614cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 512));
    // 0x176150: 0x336782b  sltu        $t7, $t9, $s6
    ctx->pc = 0x176150u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 25) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x176154: 0x15e0ffcd  bnez        $t7, . + 4 + (-0x33 << 2)
    ctx->pc = 0x176154u;
    {
        const bool branch_taken_0x176154 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x176158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176154u;
        // 0x176158: 0x26b50200  addiu       $s5, $s5, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176154) {
            ctx->pc = 0x17608Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17608c;
        }
    }
    ctx->pc = 0x17615Cu;
label_17615c:
    // 0x17615c: 0x8e6f005c  lw          $t7, 0x5C($s3)
    ctx->pc = 0x17615cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x176160: 0x11e00050  beqz        $t7, . + 4 + (0x50 << 2)
    ctx->pc = 0x176160u;
    {
        const bool branch_taken_0x176160 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x176164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176160u;
        // 0x176164: 0x8ccc0008  lw          $t4, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176160) {
            ctx->pc = 0x1762A4u;
            goto label_1762a4;
        }
    }
    ctx->pc = 0x176168u;
    // 0x176168: 0x240f42a7  addiu       $t7, $zero, 0x42A7
    ctx->pc = 0x176168u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 17063));
label_17616c:
    // 0x17616c: 0xf7bbc  dsll32      $t7, $t7, 14
    ctx->pc = 0x17616cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 14));
    // 0x176170: 0x240e000e  addiu       $t6, $zero, 0xE
    ctx->pc = 0x176170u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x176174: 0x35ef8006  ori         $t7, $t7, 0x8006
    ctx->pc = 0x176174u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32774);
    // 0x176178: 0xfd8e0008  sd          $t6, 0x8($t4)
    ctx->pc = 0x176178u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 14));
    // 0x17617c: 0xfd8f0000  sd          $t7, 0x0($t4)
    ctx->pc = 0x17617cu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 15));
    // 0x176180: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x176180u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x176184: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x176184u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x176188: 0x258c0030  addiu       $t4, $t4, 0x30
    ctx->pc = 0x176188u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 48));
    // 0x17618c: 0xfd8f0008  sd          $t7, 0x8($t4)
    ctx->pc = 0x17618cu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 15));
    // 0x176190: 0xdfaf0058  ld          $t7, 0x58($sp)
    ctx->pc = 0x176190u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x176194: 0xfd8f0000  sd          $t7, 0x0($t4)
    ctx->pc = 0x176194u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 15));
    // 0x176198: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x176198u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x17619c: 0x240f0040  addiu       $t7, $zero, 0x40
    ctx->pc = 0x17619cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1761a0: 0xfd8f0008  sd          $t7, 0x8($t4)
    ctx->pc = 0x1761a0u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 15));
    // 0x1761a4: 0xdfad0060  ld          $t5, 0x60($sp)
    ctx->pc = 0x1761a4u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1761a8: 0x240f003f  addiu       $t7, $zero, 0x3F
    ctx->pc = 0x1761a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1761ac: 0xfd8d0000  sd          $t5, 0x0($t4)
    ctx->pc = 0x1761acu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 13));
    // 0x1761b0: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x1761b0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x1761b4: 0xfd8f0008  sd          $t7, 0x8($t4)
    ctx->pc = 0x1761b4u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 15));
    // 0x1761b8: 0xfd800000  sd          $zero, 0x0($t4)
    ctx->pc = 0x1761b8u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 0));
    // 0x1761bc: 0x8e6f005c  lw          $t7, 0x5C($s3)
    ctx->pc = 0x1761bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x1761c0: 0x11e0002b  beqz        $t7, . + 4 + (0x2B << 2)
    ctx->pc = 0x1761C0u;
    {
        const bool branch_taken_0x1761c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1761C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1761C0u;
        // 0x1761c4: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1761c0) {
            ctx->pc = 0x176270u;
            goto label_176270;
        }
    }
    ctx->pc = 0x1761C8u;
    // 0x1761c8: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x1761c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1761cc: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x1761ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1761d0: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x1761d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1761d4: 0x240e0053  addiu       $t6, $zero, 0x53
    ctx->pc = 0x1761d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1761d8: 0x25effffa  addiu       $t7, $t7, -0x6
    ctx->pc = 0x1761d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967290));
    // 0x1761dc: 0xfd8e0008  sd          $t6, 0x8($t4)
    ctx->pc = 0x1761dcu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 14));
    // 0x1761e0: 0x8fad0018  lw          $t5, 0x18($sp)
    ctx->pc = 0x1761e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1761e4: 0x1ed7818  mult        $t7, $t7, $t5
    ctx->pc = 0x1761e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1761e8: 0x240d0009  addiu       $t5, $zero, 0x9
    ctx->pc = 0x1761e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1761ec: 0x35ee8000  ori         $t6, $t7, 0x8000
    ctx->pc = 0x1761ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1761f0: 0xd6ebc  dsll32      $t5, $t5, 26
    ctx->pc = 0x1761f0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 26));
    // 0x1761f4: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1761f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1761f8: 0xfd8e0000  sd          $t6, 0x0($t4)
    ctx->pc = 0x1761f8u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 14));
label_1761fc:
    // 0x1761fc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1761fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x176200: 0x2e2f0002  sltiu       $t7, $s1, 0x2
    ctx->pc = 0x176200u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x176204: 0x15e0ff4d  bnez        $t7, . + 4 + (-0xB3 << 2)
    ctx->pc = 0x176204u;
    {
        const bool branch_taken_0x176204 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x176208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176204u;
        // 0x176208: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176204) {
            ctx->pc = 0x175F3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175f3c;
        }
    }
    ctx->pc = 0x17620Cu;
    // 0x17620c: 0x70007010  mfhi1       $t6
    ctx->pc = 0x17620cu;
    SET_GPR_U64(ctx, 14, ctx->hi1);
    // 0x176210: 0x70007812  mflo1       $t7
    ctx->pc = 0x176210u;
    SET_GPR_U64(ctx, 15, ctx->lo1);
    // 0x176214: 0x25ce0020  addiu       $t6, $t6, 0x20
    ctx->pc = 0x176214u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x176218: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x176218u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17621c: 0x71c00011  mthi1       $t6
    ctx->pc = 0x17621cu;
    ctx->hi1 = GPR_U64(ctx, 14);
    // 0x176220: 0x11e0ff44  beqz        $t7, . + 4 + (-0xBC << 2)
    ctx->pc = 0x176220u;
    {
        const bool branch_taken_0x176220 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x176224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176220u;
        // 0x176224: 0x71e00013  mtlo1       $t7 (Delay Slot)
        ctx->lo1 = GPR_U64(ctx, 15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x176220) {
            ctx->pc = 0x175F34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175f34;
        }
    }
    ctx->pc = 0x176228u;
    // 0x176228: 0x8fad0004  lw          $t5, 0x4($sp)
    ctx->pc = 0x176228u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x17622c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x17622cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x176230: 0x2daf0002  sltiu       $t7, $t5, 0x2
    ctx->pc = 0x176230u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x176234: 0x15e0ff39  bnez        $t7, . + 4 + (-0xC7 << 2)
    ctx->pc = 0x176234u;
    {
        const bool branch_taken_0x176234 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x176238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176234u;
        // 0x176238: 0xafad0004  sw          $t5, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176234) {
            ctx->pc = 0x175F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175f1c;
        }
    }
    ctx->pc = 0x17623Cu;
    // 0x17623c: 0xdfb000b0  ld          $s0, 0xB0($sp)
    ctx->pc = 0x17623cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x176240: 0xdfb100b8  ld          $s1, 0xB8($sp)
    ctx->pc = 0x176240u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x176244: 0xdfb200c0  ld          $s2, 0xC0($sp)
    ctx->pc = 0x176244u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x176248: 0xdfb300c8  ld          $s3, 0xC8($sp)
    ctx->pc = 0x176248u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x17624c: 0xdfb400d0  ld          $s4, 0xD0($sp)
    ctx->pc = 0x17624cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x176250: 0xdfb500d8  ld          $s5, 0xD8($sp)
    ctx->pc = 0x176250u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x176254: 0xdfb600e0  ld          $s6, 0xE0($sp)
    ctx->pc = 0x176254u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x176258: 0xdfb700e8  ld          $s7, 0xE8($sp)
    ctx->pc = 0x176258u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x17625c: 0xdfbe00f0  ld          $fp, 0xF0($sp)
    ctx->pc = 0x17625cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x176260: 0xdfbf00f8  ld          $ra, 0xF8($sp)
    ctx->pc = 0x176260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x176264: 0x3e00008  jr          $ra
    ctx->pc = 0x176264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176264u;
        // 0x176268: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17626Cu;
    // 0x17626c: 0x0  nop
    ctx->pc = 0x17626cu;
    // NOP
label_176270:
    // 0x176270: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x176270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x176274: 0x8fad0018  lw          $t5, 0x18($sp)
    ctx->pc = 0x176274u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x176278: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x176278u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x17627c: 0x25cefffe  addiu       $t6, $t6, -0x2
    ctx->pc = 0x17627cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967294));
    // 0x176280: 0x1cd7018  mult        $t6, $t6, $t5
    ctx->pc = 0x176280u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x176284: 0x240d0053  addiu       $t5, $zero, 0x53
    ctx->pc = 0x176284u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x176288: 0x35cf8000  ori         $t7, $t6, 0x8000
    ctx->pc = 0x176288u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
    // 0x17628c: 0xfd8d0008  sd          $t5, 0x8($t4)
    ctx->pc = 0x17628cu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 13));
    // 0x176290: 0x240d0009  addiu       $t5, $zero, 0x9
    ctx->pc = 0x176290u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x176294: 0xd6ebc  dsll32      $t5, $t5, 26
    ctx->pc = 0x176294u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 26));
    // 0x176298: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x176298u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x17629c: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x17629Cu;
    {
        const bool branch_taken_0x17629c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1762A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17629Cu;
        // 0x1762a0: 0xfd8f0000  sd          $t7, 0x0($t4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17629c) {
            ctx->pc = 0x1761FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1761fc;
        }
    }
    ctx->pc = 0x1762A4u;
label_1762a4:
    // 0x1762a4: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x1762A4u;
    {
        const bool branch_taken_0x1762a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1762A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1762A4u;
        // 0x1762a8: 0x240f42ad  addiu       $t7, $zero, 0x42AD (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 17069));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1762a4) {
            ctx->pc = 0x17616Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17616c;
        }
    }
    ctx->pc = 0x1762ACu;
    // 0x1762ac: 0x0  nop
    ctx->pc = 0x1762acu;
    // NOP
    ctx->pc = 0x1762b0u;
}
