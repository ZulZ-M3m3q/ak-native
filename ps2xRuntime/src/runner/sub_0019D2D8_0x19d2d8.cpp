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

// Function: sub_0019D2D8
// Address: 0x19d2d8 - 0x19d3c8
void sub_0019D2D8_0x19d2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D2D8_0x19d2d8");
#endif

    switch (ctx->pc) {
        case 0x19d2d8u: goto label_19d2d8;
        case 0x19d2dcu: goto label_19d2dc;
        case 0x19d2e0u: goto label_19d2e0;
        case 0x19d2e4u: goto label_19d2e4;
        case 0x19d2e8u: goto label_19d2e8;
        case 0x19d2ecu: goto label_19d2ec;
        case 0x19d2f0u: goto label_19d2f0;
        case 0x19d2f4u: goto label_19d2f4;
        case 0x19d2f8u: goto label_19d2f8;
        case 0x19d2fcu: goto label_19d2fc;
        case 0x19d300u: goto label_19d300;
        case 0x19d304u: goto label_19d304;
        case 0x19d308u: goto label_19d308;
        case 0x19d30cu: goto label_19d30c;
        case 0x19d310u: goto label_19d310;
        case 0x19d314u: goto label_19d314;
        case 0x19d318u: goto label_19d318;
        case 0x19d31cu: goto label_19d31c;
        case 0x19d320u: goto label_19d320;
        case 0x19d324u: goto label_19d324;
        case 0x19d328u: goto label_19d328;
        case 0x19d32cu: goto label_19d32c;
        case 0x19d330u: goto label_19d330;
        case 0x19d334u: goto label_19d334;
        case 0x19d338u: goto label_19d338;
        case 0x19d33cu: goto label_19d33c;
        case 0x19d340u: goto label_19d340;
        case 0x19d344u: goto label_19d344;
        case 0x19d348u: goto label_19d348;
        case 0x19d34cu: goto label_19d34c;
        case 0x19d350u: goto label_19d350;
        case 0x19d354u: goto label_19d354;
        case 0x19d358u: goto label_19d358;
        case 0x19d35cu: goto label_19d35c;
        case 0x19d360u: goto label_19d360;
        case 0x19d364u: goto label_19d364;
        case 0x19d368u: goto label_19d368;
        case 0x19d36cu: goto label_19d36c;
        case 0x19d370u: goto label_19d370;
        case 0x19d374u: goto label_19d374;
        case 0x19d378u: goto label_19d378;
        case 0x19d37cu: goto label_19d37c;
        case 0x19d380u: goto label_19d380;
        case 0x19d384u: goto label_19d384;
        case 0x19d388u: goto label_19d388;
        case 0x19d38cu: goto label_19d38c;
        case 0x19d390u: goto label_19d390;
        case 0x19d394u: goto label_19d394;
        case 0x19d398u: goto label_19d398;
        case 0x19d39cu: goto label_19d39c;
        case 0x19d3a0u: goto label_19d3a0;
        case 0x19d3a4u: goto label_19d3a4;
        case 0x19d3a8u: goto label_19d3a8;
        case 0x19d3acu: goto label_19d3ac;
        case 0x19d3b0u: goto label_19d3b0;
        case 0x19d3b4u: goto label_19d3b4;
        case 0x19d3b8u: goto label_19d3b8;
        case 0x19d3bcu: goto label_19d3bc;
        case 0x19d3c0u: goto label_19d3c0;
        case 0x19d3c4u: goto label_19d3c4;
        default: break;
    }

    ctx->pc = 0x19d2d8u;

label_19d2d8:
    // 0x19d2d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19d2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19d2dc:
    // 0x19d2dc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19d2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19d2e0:
    // 0x19d2e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19d2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19d2e4:
    // 0x19d2e4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19d2e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_19d2e8:
    // 0x19d2e8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19d2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_19d2ec:
    // 0x19d2ec: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x19d2ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_19d2f0:
    // 0x19d2f0: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x19d2f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_19d2f4:
    // 0x19d2f4: 0xb0782b  sltu        $t7, $a1, $s0
    ctx->pc = 0x19d2f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_19d2f8:
    // 0x19d2f8: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
label_19d2fc:
    if (ctx->pc == 0x19D2FCu) {
        ctx->pc = 0x19D2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D2F8u;
        // 0x19d2fc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D300u;
        goto label_19d300;
    }
    ctx->pc = 0x19D2F8u;
    {
        const bool branch_taken_0x19d2f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D2F8u;
        // 0x19d2fc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d2f8) {
            ctx->pc = 0x19D37Cu;
            goto label_19d37c;
        }
    }
    ctx->pc = 0x19D300u;
label_19d300:
    // 0x19d300: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x19d300u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_19d304:
    // 0x19d304: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19d304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19d308:
    // 0x19d308: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x19d308u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_19d30c:
    // 0x19d30c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19d30cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_19d310:
    // 0x19d310: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x19d310u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_19d314:
    // 0x19d314: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x19d314u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_19d318:
    // 0x19d318: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x19d318u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
label_19d31c:
    // 0x19d31c: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x19d31cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_19d320:
    // 0x19d320: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19d320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19d324:
    // 0x19d324: 0x1e0f809  jalr        $t7
label_19d328:
    if (ctx->pc == 0x19D328u) {
        ctx->pc = 0x19D328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D324u;
        // 0x19d328: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D32Cu;
        goto label_19d32c;
    }
    ctx->pc = 0x19D324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19D32Cu);
        ctx->pc = 0x19D328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D324u;
        // 0x19d328: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D324u, 0x19D32Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D32Cu;
label_19d32c:
    // 0x19d32c: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x19d32cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_19d330:
    // 0x19d330: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19d330u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_19d334:
    // 0x19d334: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x19d334u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_19d338:
    // 0x19d338: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19d338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19d33c:
    // 0x19d33c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x19d33cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
label_19d340:
    // 0x19d340: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x19d340u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_19d344:
    // 0x19d344: 0x1e0f809  jalr        $t7
label_19d348:
    if (ctx->pc == 0x19D348u) {
        ctx->pc = 0x19D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D344u;
        // 0x19d348: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D34Cu;
        goto label_19d34c;
    }
    ctx->pc = 0x19D344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19D34Cu);
        ctx->pc = 0x19D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D344u;
        // 0x19d348: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D344u, 0x19D34Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D34Cu;
label_19d34c:
    // 0x19d34c: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x19d34cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_19d350:
    // 0x19d350: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19d350u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_19d354:
    // 0x19d354: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x19d354u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_19d358:
    // 0x19d358: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19d358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19d35c:
    // 0x19d35c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x19d35cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
label_19d360:
    // 0x19d360: 0x8dae0018  lw          $t6, 0x18($t5)
    ctx->pc = 0x19d360u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
label_19d364:
    // 0x19d364: 0x1c0f809  jalr        $t6
label_19d368:
    if (ctx->pc == 0x19D368u) {
        ctx->pc = 0x19D368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D364u;
        // 0x19d368: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D36Cu;
        goto label_19d36c;
    }
    ctx->pc = 0x19D364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x19D36Cu);
        ctx->pc = 0x19D368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D364u;
        // 0x19d368: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D364u, 0x19D36Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D36Cu;
label_19d36c:
    // 0x19d36c: 0x250782b  sltu        $t7, $s2, $s0
    ctx->pc = 0x19d36cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_19d370:
    // 0x19d370: 0x55e0ffe6  bnel        $t7, $zero, . + 4 + (-0x1A << 2)
label_19d374:
    if (ctx->pc == 0x19D374u) {
        ctx->pc = 0x19D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D370u;
        // 0x19d374: 0x8e2e0000  lw          $t6, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D378u;
        goto label_19d378;
    }
    ctx->pc = 0x19D370u;
    {
        const bool branch_taken_0x19d370 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d370) {
            ctx->pc = 0x19D374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D370u;
            // 0x19d374: 0x8e2e0000  lw          $t6, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D30Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d30c;
        }
    }
    ctx->pc = 0x19D378u;
label_19d378:
    // 0x19d378: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19d378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19d37c:
    // 0x19d37c: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x19d37cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_19d380:
    // 0x19d380: 0xae250004  sw          $a1, 0x4($s1)
    ctx->pc = 0x19d380u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 5));
label_19d384:
    // 0x19d384: 0xc066322  jal         func_198C88
label_19d388:
    if (ctx->pc == 0x19D388u) {
        ctx->pc = 0x19D388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D384u;
        // 0x19d388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D38Cu;
        goto label_19d38c;
    }
    ctx->pc = 0x19D384u;
    SET_GPR_U32(ctx, 31, 0x19D38Cu);
    ctx->pc = 0x19D388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D384u;
    // 0x19d388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198C88u, 0x19D384u, 0x19D38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D38Cu;
label_19d38c:
    // 0x19d38c: 0x8e0c0010  lw          $t4, 0x10($s0)
    ctx->pc = 0x19d38cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_19d390:
    // 0x19d390: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x19d390u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19d394:
    // 0x19d394: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x19d394u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_19d398:
    // 0x19d398: 0x358e0031  ori         $t6, $t4, 0x31
    ctx->pc = 0x19d398u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)49);
label_19d39c:
    // 0x19d39c: 0x15ed0003  bne         $t7, $t5, . + 4 + (0x3 << 2)
label_19d3a0:
    if (ctx->pc == 0x19D3A0u) {
        ctx->pc = 0x19D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D39Cu;
        // 0x19d3a0: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D3A4u;
        goto label_19d3a4;
    }
    ctx->pc = 0x19D39Cu;
    {
        const bool branch_taken_0x19d39c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x19D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D39Cu;
        // 0x19d3a0: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d39c) {
            ctx->pc = 0x19D3ACu;
            goto label_19d3ac;
        }
    }
    ctx->pc = 0x19D3A4u;
label_19d3a4:
    // 0x19d3a4: 0x358f0035  ori         $t7, $t4, 0x35
    ctx->pc = 0x19d3a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)53);
label_19d3a8:
    // 0x19d3a8: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x19d3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
label_19d3ac:
    // 0x19d3ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19d3acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19d3b0:
    // 0x19d3b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19d3b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19d3b4:
    // 0x19d3b4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19d3b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19d3b8:
    // 0x19d3b8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19d3b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19d3bc:
    // 0x19d3bc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x19d3bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_19d3c0:
    // 0x19d3c0: 0x3e00008  jr          $ra
label_19d3c4:
    if (ctx->pc == 0x19D3C4u) {
        ctx->pc = 0x19D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D3C0u;
        // 0x19d3c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D3C8u;
        goto label_fallthrough_0x19d3c0;
    }
    ctx->pc = 0x19D3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D3C0u;
        // 0x19d3c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19d3c0:
    ctx->pc = 0x19D3C8u;
}
