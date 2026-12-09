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

// Function: sub_001BE218
// Address: 0x1be218 - 0x1be380
void sub_001BE218_0x1be218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE218_0x1be218");
#endif

    switch (ctx->pc) {
        case 0x1be218u: goto label_1be218;
        case 0x1be21cu: goto label_1be21c;
        case 0x1be220u: goto label_1be220;
        case 0x1be224u: goto label_1be224;
        case 0x1be228u: goto label_1be228;
        case 0x1be22cu: goto label_1be22c;
        case 0x1be230u: goto label_1be230;
        case 0x1be234u: goto label_1be234;
        case 0x1be238u: goto label_1be238;
        case 0x1be23cu: goto label_1be23c;
        case 0x1be240u: goto label_1be240;
        case 0x1be244u: goto label_1be244;
        case 0x1be248u: goto label_1be248;
        case 0x1be24cu: goto label_1be24c;
        case 0x1be250u: goto label_1be250;
        case 0x1be254u: goto label_1be254;
        case 0x1be258u: goto label_1be258;
        case 0x1be25cu: goto label_1be25c;
        case 0x1be260u: goto label_1be260;
        case 0x1be264u: goto label_1be264;
        case 0x1be268u: goto label_1be268;
        case 0x1be26cu: goto label_1be26c;
        case 0x1be270u: goto label_1be270;
        case 0x1be274u: goto label_1be274;
        case 0x1be278u: goto label_1be278;
        case 0x1be27cu: goto label_1be27c;
        case 0x1be280u: goto label_1be280;
        case 0x1be284u: goto label_1be284;
        case 0x1be288u: goto label_1be288;
        case 0x1be28cu: goto label_1be28c;
        case 0x1be290u: goto label_1be290;
        case 0x1be294u: goto label_1be294;
        case 0x1be298u: goto label_1be298;
        case 0x1be29cu: goto label_1be29c;
        case 0x1be2a0u: goto label_1be2a0;
        case 0x1be2a4u: goto label_1be2a4;
        case 0x1be2a8u: goto label_1be2a8;
        case 0x1be2acu: goto label_1be2ac;
        case 0x1be2b0u: goto label_1be2b0;
        case 0x1be2b4u: goto label_1be2b4;
        case 0x1be2b8u: goto label_1be2b8;
        case 0x1be2bcu: goto label_1be2bc;
        case 0x1be2c0u: goto label_1be2c0;
        case 0x1be2c4u: goto label_1be2c4;
        case 0x1be2c8u: goto label_1be2c8;
        case 0x1be2ccu: goto label_1be2cc;
        case 0x1be2d0u: goto label_1be2d0;
        case 0x1be2d4u: goto label_1be2d4;
        case 0x1be2d8u: goto label_1be2d8;
        case 0x1be2dcu: goto label_1be2dc;
        case 0x1be2e0u: goto label_1be2e0;
        case 0x1be2e4u: goto label_1be2e4;
        case 0x1be2e8u: goto label_1be2e8;
        case 0x1be2ecu: goto label_1be2ec;
        case 0x1be2f0u: goto label_1be2f0;
        case 0x1be2f4u: goto label_1be2f4;
        case 0x1be2f8u: goto label_1be2f8;
        case 0x1be2fcu: goto label_1be2fc;
        case 0x1be300u: goto label_1be300;
        case 0x1be304u: goto label_1be304;
        case 0x1be308u: goto label_1be308;
        case 0x1be30cu: goto label_1be30c;
        case 0x1be310u: goto label_1be310;
        case 0x1be314u: goto label_1be314;
        case 0x1be318u: goto label_1be318;
        case 0x1be31cu: goto label_1be31c;
        case 0x1be320u: goto label_1be320;
        case 0x1be324u: goto label_1be324;
        case 0x1be328u: goto label_1be328;
        case 0x1be32cu: goto label_1be32c;
        case 0x1be330u: goto label_1be330;
        case 0x1be334u: goto label_1be334;
        case 0x1be338u: goto label_1be338;
        case 0x1be33cu: goto label_1be33c;
        case 0x1be340u: goto label_1be340;
        case 0x1be344u: goto label_1be344;
        case 0x1be348u: goto label_1be348;
        case 0x1be34cu: goto label_1be34c;
        case 0x1be350u: goto label_1be350;
        case 0x1be354u: goto label_1be354;
        case 0x1be358u: goto label_1be358;
        case 0x1be35cu: goto label_1be35c;
        case 0x1be360u: goto label_1be360;
        case 0x1be364u: goto label_1be364;
        case 0x1be368u: goto label_1be368;
        case 0x1be36cu: goto label_1be36c;
        case 0x1be370u: goto label_1be370;
        case 0x1be374u: goto label_1be374;
        case 0x1be378u: goto label_1be378;
        case 0x1be37cu: goto label_1be37c;
        default: break;
    }

    ctx->pc = 0x1be218u;

label_1be218:
    // 0x1be218: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1be218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1be21c:
    // 0x1be21c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1be21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1be220:
    // 0x1be220: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1be220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1be224:
    // 0x1be224: 0xc0660b2  jal         func_1982C8
label_1be228:
    if (ctx->pc == 0x1BE228u) {
        ctx->pc = 0x1BE22Cu;
        goto label_1be22c;
    }
    ctx->pc = 0x1BE224u;
    SET_GPR_U32(ctx, 31, 0x1BE22Cu);
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1BE224u, 0x1BE22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE22Cu;
label_1be22c:
    // 0x1be22c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1be22cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1be230:
    // 0x1be230: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1be234:
    // 0x1be234: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1be238:
    // 0x1be238: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1be238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1be23c:
    // 0x1be23c: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x1be23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1be240:
    // 0x1be240: 0x40f809  jalr        $v0
label_1be244:
    if (ctx->pc == 0x1BE244u) {
        ctx->pc = 0x1BE244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE240u;
        // 0x1be244: 0x2405fff1  addiu       $a1, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE248u;
        goto label_1be248;
    }
    ctx->pc = 0x1BE240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BE248u);
        ctx->pc = 0x1BE244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE240u;
        // 0x1be244: 0x2405fff1  addiu       $a1, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE240u, 0x1BE248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BE248u;
label_1be248:
    // 0x1be248: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1be248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1be24c:
    // 0x1be24c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1be24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1be250:
    // 0x1be250: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1be250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_1be254:
    // 0x1be254: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x1be254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1be258:
    // 0x1be258: 0x40f809  jalr        $v0
label_1be25c:
    if (ctx->pc == 0x1BE25Cu) {
        ctx->pc = 0x1BE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE258u;
        // 0x1be25c: 0x2405fff2  addiu       $a1, $zero, -0xE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967282));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE260u;
        goto label_1be260;
    }
    ctx->pc = 0x1BE258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BE260u);
        ctx->pc = 0x1BE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE258u;
        // 0x1be25c: 0x2405fff2  addiu       $a1, $zero, -0xE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967282));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE258u, 0x1BE260u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BE260u;
label_1be260:
    // 0x1be260: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1be260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1be264:
    // 0x1be264: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1be264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
label_1be268:
    // 0x1be268: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1be268u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1be26c:
    // 0x1be26c: 0xc06ce02  jal         func_1B3808
label_1be270:
    if (ctx->pc == 0x1BE270u) {
        ctx->pc = 0x1BE270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE26Cu;
        // 0x1be270: 0x2484bac0  addiu       $a0, $a0, -0x4540 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE274u;
        goto label_1be274;
    }
    ctx->pc = 0x1BE26Cu;
    SET_GPR_U32(ctx, 31, 0x1BE274u);
    ctx->pc = 0x1BE270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE26Cu;
    // 0x1be270: 0x2484bac0  addiu       $a0, $a0, -0x4540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3808u, 0x1BE26Cu, 0x1BE274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE274u;
label_1be274:
    // 0x1be274: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1be274u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1be278:
    // 0x1be278: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1be278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1be27c:
    // 0x1be27c: 0x3e00008  jr          $ra
label_1be280:
    if (ctx->pc == 0x1BE280u) {
        ctx->pc = 0x1BE280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE27Cu;
        // 0x1be280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE284u;
        goto label_1be284;
    }
    ctx->pc = 0x1BE27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE27Cu;
        // 0x1be280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE284u;
label_1be284:
    // 0x1be284: 0x0  nop
    ctx->pc = 0x1be284u;
    // NOP
label_1be288:
    // 0x1be288: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1be288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1be28c:
    // 0x1be28c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1be28cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1be290:
    // 0x1be290: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1be290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1be294:
    // 0x1be294: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1be294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1be298:
    // 0x1be298: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1be298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1be29c:
    // 0x1be29c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1be29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1be2a0:
    // 0x1be2a0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1be2a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1be2a4:
    // 0x1be2a4: 0xc0687d4  jal         func_1A1F50
label_1be2a8:
    if (ctx->pc == 0x1BE2A8u) {
        ctx->pc = 0x1BE2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE2A4u;
        // 0x1be2a8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE2ACu;
        goto label_1be2ac;
    }
    ctx->pc = 0x1BE2A4u;
    SET_GPR_U32(ctx, 31, 0x1BE2ACu);
    ctx->pc = 0x1BE2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE2A4u;
    // 0x1be2a8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1F50u, 0x1BE2A4u, 0x1BE2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE2ACu;
label_1be2ac:
    // 0x1be2ac: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1be2acu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_1be2b0:
    // 0x1be2b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1be2b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1be2b4:
    // 0x1be2b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1be2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1be2b8:
    // 0x1be2b8: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1be2b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_1be2bc:
    // 0x1be2bc: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1be2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1be2c0:
    // 0x1be2c0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1be2c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_1be2c4:
    // 0x1be2c4: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x1be2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1be2c8:
    // 0x1be2c8: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x1be2c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_1be2cc:
    // 0x1be2cc: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1be2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1be2d0:
    // 0x1be2d0: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x1be2d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_1be2d4:
    // 0x1be2d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1be2d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1be2d8:
    // 0x1be2d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1be2d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1be2dc:
    // 0x1be2dc: 0x3e00008  jr          $ra
label_1be2e0:
    if (ctx->pc == 0x1BE2E0u) {
        ctx->pc = 0x1BE2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE2DCu;
        // 0x1be2e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE2E4u;
        goto label_1be2e4;
    }
    ctx->pc = 0x1BE2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE2DCu;
        // 0x1be2e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE2E4u;
label_1be2e4:
    // 0x1be2e4: 0x0  nop
    ctx->pc = 0x1be2e4u;
    // NOP
label_1be2e8:
    // 0x1be2e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1be2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1be2ec:
    // 0x1be2ec: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1be2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_1be2f0:
    // 0x1be2f0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1be2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_1be2f4:
    // 0x1be2f4: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1be2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_1be2f8:
    // 0x1be2f8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1be2f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1be2fc:
    // 0x1be2fc: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1be2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_1be300:
    // 0x1be300: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1be300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1be304:
    // 0x1be304: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1be304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_1be308:
    // 0x1be308: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1be308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1be30c:
    // 0x1be30c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1be30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_1be310:
    // 0x1be310: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1be310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1be314:
    // 0x1be314: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1be314u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1be318:
    // 0x1be318: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1be318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1be31c:
    // 0x1be31c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1be31cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1be320:
    // 0x1be320: 0xc06870a  jal         func_1A1C28
label_1be324:
    if (ctx->pc == 0x1BE324u) {
        ctx->pc = 0x1BE324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE320u;
        // 0x1be324: 0x27b20010  addiu       $s2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE328u;
        goto label_1be328;
    }
    ctx->pc = 0x1BE320u;
    SET_GPR_U32(ctx, 31, 0x1BE328u);
    ctx->pc = 0x1BE324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE320u;
    // 0x1be324: 0x27b20010  addiu       $s2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C28u, 0x1BE320u, 0x1BE328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE328u;
label_1be328:
    // 0x1be328: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1be328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1be32c:
    // 0x1be32c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1be32cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1be330:
    // 0x1be330: 0xc06870a  jal         func_1A1C28
label_1be334:
    if (ctx->pc == 0x1BE334u) {
        ctx->pc = 0x1BE334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE330u;
        // 0x1be334: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE338u;
        goto label_1be338;
    }
    ctx->pc = 0x1BE330u;
    SET_GPR_U32(ctx, 31, 0x1BE338u);
    ctx->pc = 0x1BE334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE330u;
    // 0x1be334: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C28u, 0x1BE330u, 0x1BE338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE338u;
label_1be338:
    // 0x1be338: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1be338u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1be33c:
    // 0x1be33c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1be33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1be340:
    // 0x1be340: 0xc0687ba  jal         func_1A1EE8
label_1be344:
    if (ctx->pc == 0x1BE344u) {
        ctx->pc = 0x1BE344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE340u;
        // 0x1be344: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE348u;
        goto label_1be348;
    }
    ctx->pc = 0x1BE340u;
    SET_GPR_U32(ctx, 31, 0x1BE348u);
    ctx->pc = 0x1BE344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE340u;
    // 0x1be344: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1EE8u, 0x1BE340u, 0x1BE348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE348u;
label_1be348:
    // 0x1be348: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1be348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1be34c:
    // 0x1be34c: 0xc0687d4  jal         func_1A1F50
label_1be350:
    if (ctx->pc == 0x1BE350u) {
        ctx->pc = 0x1BE350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE34Cu;
        // 0x1be350: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE354u;
        goto label_1be354;
    }
    ctx->pc = 0x1BE34Cu;
    SET_GPR_U32(ctx, 31, 0x1BE354u);
    ctx->pc = 0x1BE350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE34Cu;
    // 0x1be350: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1F50u, 0x1BE34Cu, 0x1BE354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE354u;
label_1be354:
    // 0x1be354: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1be354u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_1be358:
    // 0x1be358: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1be358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1be35c:
    // 0x1be35c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1be35cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1be360:
    // 0x1be360: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1be360u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1be364:
    // 0x1be364: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1be364u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1be368:
    // 0x1be368: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1be368u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_1be36c:
    // 0x1be36c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1be36cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1be370:
    // 0x1be370: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1be370u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1be374:
    // 0x1be374: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1be374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1be378:
    // 0x1be378: 0x3e00008  jr          $ra
label_1be37c:
    if (ctx->pc == 0x1BE37Cu) {
        ctx->pc = 0x1BE37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE378u;
        // 0x1be37c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE380u;
        goto label_fallthrough_0x1be378;
    }
    ctx->pc = 0x1BE378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE378u;
        // 0x1be37c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1be378:
    ctx->pc = 0x1BE380u;
}
