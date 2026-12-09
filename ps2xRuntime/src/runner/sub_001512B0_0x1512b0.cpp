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

// Function: sub_001512B0
// Address: 0x1512b0 - 0x151378
void sub_001512B0_0x1512b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001512B0_0x1512b0");
#endif

    switch (ctx->pc) {
        case 0x1512b0u: goto label_1512b0;
        case 0x1512b4u: goto label_1512b4;
        case 0x1512b8u: goto label_1512b8;
        case 0x1512bcu: goto label_1512bc;
        case 0x1512c0u: goto label_1512c0;
        case 0x1512c4u: goto label_1512c4;
        case 0x1512c8u: goto label_1512c8;
        case 0x1512ccu: goto label_1512cc;
        case 0x1512d0u: goto label_1512d0;
        case 0x1512d4u: goto label_1512d4;
        case 0x1512d8u: goto label_1512d8;
        case 0x1512dcu: goto label_1512dc;
        case 0x1512e0u: goto label_1512e0;
        case 0x1512e4u: goto label_1512e4;
        case 0x1512e8u: goto label_1512e8;
        case 0x1512ecu: goto label_1512ec;
        case 0x1512f0u: goto label_1512f0;
        case 0x1512f4u: goto label_1512f4;
        case 0x1512f8u: goto label_1512f8;
        case 0x1512fcu: goto label_1512fc;
        case 0x151300u: goto label_151300;
        case 0x151304u: goto label_151304;
        case 0x151308u: goto label_151308;
        case 0x15130cu: goto label_15130c;
        case 0x151310u: goto label_151310;
        case 0x151314u: goto label_151314;
        case 0x151318u: goto label_151318;
        case 0x15131cu: goto label_15131c;
        case 0x151320u: goto label_151320;
        case 0x151324u: goto label_151324;
        case 0x151328u: goto label_151328;
        case 0x15132cu: goto label_15132c;
        case 0x151330u: goto label_151330;
        case 0x151334u: goto label_151334;
        case 0x151338u: goto label_151338;
        case 0x15133cu: goto label_15133c;
        case 0x151340u: goto label_151340;
        case 0x151344u: goto label_151344;
        case 0x151348u: goto label_151348;
        case 0x15134cu: goto label_15134c;
        case 0x151350u: goto label_151350;
        case 0x151354u: goto label_151354;
        case 0x151358u: goto label_151358;
        case 0x15135cu: goto label_15135c;
        case 0x151360u: goto label_151360;
        case 0x151364u: goto label_151364;
        case 0x151368u: goto label_151368;
        case 0x15136cu: goto label_15136c;
        case 0x151370u: goto label_151370;
        case 0x151374u: goto label_151374;
        default: break;
    }

    ctx->pc = 0x1512b0u;

label_1512b0:
    // 0x1512b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1512b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1512b4:
    // 0x1512b4: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x1512b4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1512b8:
    // 0x1512b8: 0xe7b60028  swc1        $f22, 0x28($sp)
    ctx->pc = 0x1512b8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_1512bc:
    // 0x1512bc: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1512bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_1512c0:
    // 0x1512c0: 0xe7b50024  swc1        $f21, 0x24($sp)
    ctx->pc = 0x1512c0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1512c4:
    // 0x1512c4: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x1512c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_1512c8:
    // 0x1512c8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1512c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1512cc:
    // 0x1512cc: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x1512ccu;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
label_1512d0:
    // 0x1512d0: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x1512d0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
label_1512d4:
    // 0x1512d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1512d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1512d8:
    // 0x1512d8: 0x46007506  mov.s       $f20, $f14
    ctx->pc = 0x1512d8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
label_1512dc:
    // 0x1512dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1512dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1512e0:
    // 0x1512e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1512e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1512e4:
    // 0x1512e4: 0x2484005c  addiu       $a0, $a0, 0x5C
    ctx->pc = 0x1512e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
label_1512e8:
    // 0x1512e8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1512e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1512ec:
    // 0x1512ec: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
label_1512f0:
    if (ctx->pc == 0x1512F0u) {
        ctx->pc = 0x1512F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512ECu;
        // 0x1512f0: 0x31f200ff  andi        $s2, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1512F4u;
        goto label_1512f4;
    }
    ctx->pc = 0x1512ECu;
    {
        const bool branch_taken_0x1512ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1512F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512ECu;
        // 0x1512f0: 0x31f200ff  andi        $s2, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1512ec) {
            ctx->pc = 0x151368u;
            goto label_151368;
        }
    }
    ctx->pc = 0x1512F4u;
label_1512f4:
    // 0x1512f4: 0x8e2e0054  lw          $t6, 0x54($s1)
    ctx->pc = 0x1512f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_1512f8:
    // 0x1512f8: 0x240f0018  addiu       $t7, $zero, 0x18
    ctx->pc = 0x1512f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1512fc:
    // 0x1512fc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1512fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_151300:
    // 0x151300: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x151300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_151304:
    // 0x151304: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x151304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_151308:
    // 0x151308: 0x20f8018  mult        $s0, $s0, $t7
    ctx->pc = 0x151308u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_15130c:
    // 0x15130c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x15130cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_151310:
    // 0x151310: 0xae2e0054  sw          $t6, 0x54($s1)
    ctx->pc = 0x151310u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 14));
label_151314:
    // 0x151314: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x151314u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_151318:
    // 0x151318: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x151318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_15131c:
    // 0x15131c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x15131cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_151320:
    // 0x151320: 0x8dc20000  lw          $v0, 0x0($t6)
    ctx->pc = 0x151320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_151324:
    // 0x151324: 0x40f809  jalr        $v0
label_151328:
    if (ctx->pc == 0x151328u) {
        ctx->pc = 0x151328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151324u;
        // 0x151328: 0x2118021  addu        $s0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15132Cu;
        goto label_15132c;
    }
    ctx->pc = 0x151324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15132Cu);
        ctx->pc = 0x151328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151324u;
        // 0x151328: 0x2118021  addu        $s0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151324u, 0x15132Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15132Cu;
label_15132c:
    // 0x15132c: 0xa2120070  sb          $s2, 0x70($s0)
    ctx->pc = 0x15132cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 112), (uint8_t)GPR_U32(ctx, 18));
label_151330:
    // 0x151330: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x151330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
label_151334:
    // 0x151334: 0xe6160064  swc1        $f22, 0x64($s0)
    ctx->pc = 0x151334u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
label_151338:
    // 0x151338: 0xe6150068  swc1        $f21, 0x68($s0)
    ctx->pc = 0x151338u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
label_15133c:
    // 0x15133c: 0xe614006c  swc1        $f20, 0x6C($s0)
    ctx->pc = 0x15133cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
label_151340:
    // 0x151340: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x151340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
label_151344:
    // 0x151344: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151344u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_151348:
    // 0x151348: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x151348u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15134c:
    // 0x15134c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15134cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_151350:
    // 0x151350: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x151350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_151354:
    // 0x151354: 0xc7b60028  lwc1        $f22, 0x28($sp)
    ctx->pc = 0x151354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_151358:
    // 0x151358: 0xc7b50024  lwc1        $f21, 0x24($sp)
    ctx->pc = 0x151358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_15135c:
    // 0x15135c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x15135cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_151360:
    // 0x151360: 0x3e00008  jr          $ra
label_151364:
    if (ctx->pc == 0x151364u) {
        ctx->pc = 0x151364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151360u;
        // 0x151364: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151368u;
        goto label_151368;
    }
    ctx->pc = 0x151360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151360u;
        // 0x151364: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151368u;
label_151368:
    // 0x151368: 0xc07ffb0  jal         func_1FFEC0
label_15136c:
    if (ctx->pc == 0x15136Cu) {
        ctx->pc = 0x151370u;
        goto label_151370;
    }
    ctx->pc = 0x151368u;
    SET_GPR_U32(ctx, 31, 0x151370u);
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x151368u, 0x151370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151370u;
label_151370:
    // 0x151370: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_151374:
    if (ctx->pc == 0x151374u) {
        ctx->pc = 0x151374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151370u;
        // 0x151374: 0xae200054  sw          $zero, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151378u;
        goto label_fallthrough_0x151370;
    }
    ctx->pc = 0x151370u;
    {
        const bool branch_taken_0x151370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151370u;
        // 0x151374: 0xae200054  sw          $zero, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151370) {
            ctx->pc = 0x151344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151344;
        }
    }
label_fallthrough_0x151370:
    ctx->pc = 0x151378u;
}
