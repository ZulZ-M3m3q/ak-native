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

// Function: sub_001B4218
// Address: 0x1b4218 - 0x1b4490
void sub_001B4218_0x1b4218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4218_0x1b4218");
#endif

    switch (ctx->pc) {
        case 0x1b4218u: goto label_1b4218;
        case 0x1b421cu: goto label_1b421c;
        case 0x1b4220u: goto label_1b4220;
        case 0x1b4224u: goto label_1b4224;
        case 0x1b4228u: goto label_1b4228;
        case 0x1b422cu: goto label_1b422c;
        case 0x1b4230u: goto label_1b4230;
        case 0x1b4234u: goto label_1b4234;
        case 0x1b4238u: goto label_1b4238;
        case 0x1b423cu: goto label_1b423c;
        case 0x1b4240u: goto label_1b4240;
        case 0x1b4244u: goto label_1b4244;
        case 0x1b4248u: goto label_1b4248;
        case 0x1b424cu: goto label_1b424c;
        case 0x1b4250u: goto label_1b4250;
        case 0x1b4254u: goto label_1b4254;
        case 0x1b4258u: goto label_1b4258;
        case 0x1b425cu: goto label_1b425c;
        case 0x1b4260u: goto label_1b4260;
        case 0x1b4264u: goto label_1b4264;
        case 0x1b4268u: goto label_1b4268;
        case 0x1b426cu: goto label_1b426c;
        case 0x1b4270u: goto label_1b4270;
        case 0x1b4274u: goto label_1b4274;
        case 0x1b4278u: goto label_1b4278;
        case 0x1b427cu: goto label_1b427c;
        case 0x1b4280u: goto label_1b4280;
        case 0x1b4284u: goto label_1b4284;
        case 0x1b4288u: goto label_1b4288;
        case 0x1b428cu: goto label_1b428c;
        case 0x1b4290u: goto label_1b4290;
        case 0x1b4294u: goto label_1b4294;
        case 0x1b4298u: goto label_1b4298;
        case 0x1b429cu: goto label_1b429c;
        case 0x1b42a0u: goto label_1b42a0;
        case 0x1b42a4u: goto label_1b42a4;
        case 0x1b42a8u: goto label_1b42a8;
        case 0x1b42acu: goto label_1b42ac;
        case 0x1b42b0u: goto label_1b42b0;
        case 0x1b42b4u: goto label_1b42b4;
        case 0x1b42b8u: goto label_1b42b8;
        case 0x1b42bcu: goto label_1b42bc;
        case 0x1b42c0u: goto label_1b42c0;
        case 0x1b42c4u: goto label_1b42c4;
        case 0x1b42c8u: goto label_1b42c8;
        case 0x1b42ccu: goto label_1b42cc;
        case 0x1b42d0u: goto label_1b42d0;
        case 0x1b42d4u: goto label_1b42d4;
        case 0x1b42d8u: goto label_1b42d8;
        case 0x1b42dcu: goto label_1b42dc;
        case 0x1b42e0u: goto label_1b42e0;
        case 0x1b42e4u: goto label_1b42e4;
        case 0x1b42e8u: goto label_1b42e8;
        case 0x1b42ecu: goto label_1b42ec;
        case 0x1b42f0u: goto label_1b42f0;
        case 0x1b42f4u: goto label_1b42f4;
        case 0x1b42f8u: goto label_1b42f8;
        case 0x1b42fcu: goto label_1b42fc;
        case 0x1b4300u: goto label_1b4300;
        case 0x1b4304u: goto label_1b4304;
        case 0x1b4308u: goto label_1b4308;
        case 0x1b430cu: goto label_1b430c;
        case 0x1b4310u: goto label_1b4310;
        case 0x1b4314u: goto label_1b4314;
        case 0x1b4318u: goto label_1b4318;
        case 0x1b431cu: goto label_1b431c;
        case 0x1b4320u: goto label_1b4320;
        case 0x1b4324u: goto label_1b4324;
        case 0x1b4328u: goto label_1b4328;
        case 0x1b432cu: goto label_1b432c;
        case 0x1b4330u: goto label_1b4330;
        case 0x1b4334u: goto label_1b4334;
        case 0x1b4338u: goto label_1b4338;
        case 0x1b433cu: goto label_1b433c;
        case 0x1b4340u: goto label_1b4340;
        case 0x1b4344u: goto label_1b4344;
        case 0x1b4348u: goto label_1b4348;
        case 0x1b434cu: goto label_1b434c;
        case 0x1b4350u: goto label_1b4350;
        case 0x1b4354u: goto label_1b4354;
        case 0x1b4358u: goto label_1b4358;
        case 0x1b435cu: goto label_1b435c;
        case 0x1b4360u: goto label_1b4360;
        case 0x1b4364u: goto label_1b4364;
        case 0x1b4368u: goto label_1b4368;
        case 0x1b436cu: goto label_1b436c;
        case 0x1b4370u: goto label_1b4370;
        case 0x1b4374u: goto label_1b4374;
        case 0x1b4378u: goto label_1b4378;
        case 0x1b437cu: goto label_1b437c;
        case 0x1b4380u: goto label_1b4380;
        case 0x1b4384u: goto label_1b4384;
        case 0x1b4388u: goto label_1b4388;
        case 0x1b438cu: goto label_1b438c;
        case 0x1b4390u: goto label_1b4390;
        case 0x1b4394u: goto label_1b4394;
        case 0x1b4398u: goto label_1b4398;
        case 0x1b439cu: goto label_1b439c;
        case 0x1b43a0u: goto label_1b43a0;
        case 0x1b43a4u: goto label_1b43a4;
        case 0x1b43a8u: goto label_1b43a8;
        case 0x1b43acu: goto label_1b43ac;
        case 0x1b43b0u: goto label_1b43b0;
        case 0x1b43b4u: goto label_1b43b4;
        case 0x1b43b8u: goto label_1b43b8;
        case 0x1b43bcu: goto label_1b43bc;
        case 0x1b43c0u: goto label_1b43c0;
        case 0x1b43c4u: goto label_1b43c4;
        case 0x1b43c8u: goto label_1b43c8;
        case 0x1b43ccu: goto label_1b43cc;
        case 0x1b43d0u: goto label_1b43d0;
        case 0x1b43d4u: goto label_1b43d4;
        case 0x1b43d8u: goto label_1b43d8;
        case 0x1b43dcu: goto label_1b43dc;
        case 0x1b43e0u: goto label_1b43e0;
        case 0x1b43e4u: goto label_1b43e4;
        case 0x1b43e8u: goto label_1b43e8;
        case 0x1b43ecu: goto label_1b43ec;
        case 0x1b43f0u: goto label_1b43f0;
        case 0x1b43f4u: goto label_1b43f4;
        case 0x1b43f8u: goto label_1b43f8;
        case 0x1b43fcu: goto label_1b43fc;
        case 0x1b4400u: goto label_1b4400;
        case 0x1b4404u: goto label_1b4404;
        case 0x1b4408u: goto label_1b4408;
        case 0x1b440cu: goto label_1b440c;
        case 0x1b4410u: goto label_1b4410;
        case 0x1b4414u: goto label_1b4414;
        case 0x1b4418u: goto label_1b4418;
        case 0x1b441cu: goto label_1b441c;
        case 0x1b4420u: goto label_1b4420;
        case 0x1b4424u: goto label_1b4424;
        case 0x1b4428u: goto label_1b4428;
        case 0x1b442cu: goto label_1b442c;
        case 0x1b4430u: goto label_1b4430;
        case 0x1b4434u: goto label_1b4434;
        case 0x1b4438u: goto label_1b4438;
        case 0x1b443cu: goto label_1b443c;
        case 0x1b4440u: goto label_1b4440;
        case 0x1b4444u: goto label_1b4444;
        case 0x1b4448u: goto label_1b4448;
        case 0x1b444cu: goto label_1b444c;
        case 0x1b4450u: goto label_1b4450;
        case 0x1b4454u: goto label_1b4454;
        case 0x1b4458u: goto label_1b4458;
        case 0x1b445cu: goto label_1b445c;
        case 0x1b4460u: goto label_1b4460;
        case 0x1b4464u: goto label_1b4464;
        case 0x1b4468u: goto label_1b4468;
        case 0x1b446cu: goto label_1b446c;
        case 0x1b4470u: goto label_1b4470;
        case 0x1b4474u: goto label_1b4474;
        case 0x1b4478u: goto label_1b4478;
        case 0x1b447cu: goto label_1b447c;
        case 0x1b4480u: goto label_1b4480;
        case 0x1b4484u: goto label_1b4484;
        case 0x1b4488u: goto label_1b4488;
        case 0x1b448cu: goto label_1b448c;
        default: break;
    }

    ctx->pc = 0x1b4218u;

label_1b4218:
    // 0x1b4218: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b4218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1b421c:
    // 0x1b421c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1b421cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1b4220:
    // 0x1b4220: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1b4220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1b4224:
    // 0x1b4224: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1b4224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_1b4228:
    // 0x1b4228: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1b4228u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1b422c:
    // 0x1b422c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1b422cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_1b4230:
    // 0x1b4230: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b4230u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b4234:
    // 0x1b4234: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1b4234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_1b4238:
    // 0x1b4238: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1b4238u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1b423c:
    // 0x1b423c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1b423cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1b4240:
    // 0x1b4240: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1b4240u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1b4244:
    // 0x1b4244: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1b4244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_1b4248:
    // 0x1b4248: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1b4248u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b424c:
    // 0x1b424c: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1b424cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
label_1b4250:
    // 0x1b4250: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1b4250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
label_1b4254:
    // 0x1b4254: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b4254u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4258:
    // 0x1b4258: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1b4258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_1b425c:
    // 0x1b425c: 0xc0660b2  jal         func_1982C8
label_1b4260:
    if (ctx->pc == 0x1B4260u) {
        ctx->pc = 0x1B4260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B425Cu;
        // 0x1b4260: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4264u;
        goto label_1b4264;
    }
    ctx->pc = 0x1B425Cu;
    SET_GPR_U32(ctx, 31, 0x1B4264u);
    ctx->pc = 0x1B4260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B425Cu;
    // 0x1b4260: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1B425Cu, 0x1B4264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4264u;
label_1b4264:
    // 0x1b4264: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b4264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1b4268:
    // 0x1b4268: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b4268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b426c:
    // 0x1b426c: 0xc06cfe2  jal         func_1B3F88
label_1b4270:
    if (ctx->pc == 0x1B4270u) {
        ctx->pc = 0x1B4270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B426Cu;
        // 0x1b4270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4274u;
        goto label_1b4274;
    }
    ctx->pc = 0x1B426Cu;
    SET_GPR_U32(ctx, 31, 0x1B4274u);
    ctx->pc = 0x1B4270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B426Cu;
    // 0x1b4270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3F88u, 0x1B426Cu, 0x1B4274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4274u;
label_1b4274:
    // 0x1b4274: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_1b4278:
    if (ctx->pc == 0x1B4278u) {
        ctx->pc = 0x1B4278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4274u;
        // 0x1b4278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B427Cu;
        goto label_1b427c;
    }
    ctx->pc = 0x1B4274u;
    {
        const bool branch_taken_0x1b4274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4274u;
        // 0x1b4278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4274) {
            ctx->pc = 0x1B42D8u;
            goto label_1b42d8;
        }
    }
    ctx->pc = 0x1B427Cu;
label_1b427c:
    // 0x1b427c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b427cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b4280:
    // 0x1b4280: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b4280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b4284:
    // 0x1b4284: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b4284u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1b4288:
    // 0x1b4288: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x1b4288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1b428c:
    // 0x1b428c: 0x40f809  jalr        $v0
label_1b4290:
    if (ctx->pc == 0x1B4290u) {
        ctx->pc = 0x1B4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B428Cu;
        // 0x1b4290: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4294u;
        goto label_1b4294;
    }
    ctx->pc = 0x1B428Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B4294u);
        ctx->pc = 0x1B4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B428Cu;
        // 0x1b4290: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B428Cu, 0x1B4294u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B4294u;
label_1b4294:
    // 0x1b4294: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
label_1b4298:
    if (ctx->pc == 0x1B4298u) {
        ctx->pc = 0x1B4298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4294u;
        // 0x1b4298: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B429Cu;
        goto label_1b429c;
    }
    ctx->pc = 0x1B4294u;
    {
        const bool branch_taken_0x1b4294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4294u;
        // 0x1b4298: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4294) {
            ctx->pc = 0x1B4450u;
            goto label_1b4450;
        }
    }
    ctx->pc = 0x1B429Cu;
label_1b429c:
    // 0x1b429c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b429cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b42a0:
    // 0x1b42a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b42a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b42a4:
    // 0x1b42a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b42a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b42a8:
    // 0x1b42a8: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x1b42a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1b42ac:
    // 0x1b42ac: 0x40f809  jalr        $v0
label_1b42b0:
    if (ctx->pc == 0x1B42B0u) {
        ctx->pc = 0x1B42B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42ACu;
        // 0x1b42b0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B42B4u;
        goto label_1b42b4;
    }
    ctx->pc = 0x1B42ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B42B4u);
        ctx->pc = 0x1B42B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42ACu;
        // 0x1b42b0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B42ACu, 0x1B42B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B42B4u;
label_1b42b4:
    // 0x1b42b4: 0x4400049  bltz        $v0, . + 4 + (0x49 << 2)
label_1b42b8:
    if (ctx->pc == 0x1B42B8u) {
        ctx->pc = 0x1B42B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42B4u;
        // 0x1b42b8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B42BCu;
        goto label_1b42bc;
    }
    ctx->pc = 0x1B42B4u;
    {
        const bool branch_taken_0x1b42b4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1B42B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42B4u;
        // 0x1b42b8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b42b4) {
            ctx->pc = 0x1B43DCu;
            goto label_1b43dc;
        }
    }
    ctx->pc = 0x1B42BCu;
label_1b42bc:
    // 0x1b42bc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1b42bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1b42c0:
    // 0x1b42c0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1b42c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1b42c4:
    // 0x1b42c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b42c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b42c8:
    // 0x1b42c8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b42c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b42cc:
    // 0x1b42cc: 0x8de2002c  lw          $v0, 0x2C($t7)
    ctx->pc = 0x1b42ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_1b42d0:
    // 0x1b42d0: 0x40f809  jalr        $v0
label_1b42d4:
    if (ctx->pc == 0x1B42D4u) {
        ctx->pc = 0x1B42D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42D0u;
        // 0x1b42d4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B42D8u;
        goto label_1b42d8;
    }
    ctx->pc = 0x1B42D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B42D8u);
        ctx->pc = 0x1B42D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42D0u;
        // 0x1b42d4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B42D0u, 0x1B42D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B42D8u;
label_1b42d8:
    // 0x1b42d8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1b42d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_1b42dc:
    // 0x1b42dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b42dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b42e0:
    // 0x1b42e0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1b42e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b42e4:
    // 0x1b42e4: 0xc06d052  jal         func_1B4148
label_1b42e8:
    if (ctx->pc == 0x1B42E8u) {
        ctx->pc = 0x1B42E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42E4u;
        // 0x1b42e8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B42ECu;
        goto label_1b42ec;
    }
    ctx->pc = 0x1B42E4u;
    SET_GPR_U32(ctx, 31, 0x1B42ECu);
    ctx->pc = 0x1B42E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B42E4u;
    // 0x1b42e8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4148u, 0x1B42E4u, 0x1B42ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B42ECu;
label_1b42ec:
    // 0x1b42ec: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_1b42f0:
    if (ctx->pc == 0x1B42F0u) {
        ctx->pc = 0x1B42F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42ECu;
        // 0x1b42f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B42F4u;
        goto label_1b42f4;
    }
    ctx->pc = 0x1B42ECu;
    {
        const bool branch_taken_0x1b42ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B42F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42ECu;
        // 0x1b42f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b42ec) {
            ctx->pc = 0x1B4368u;
            goto label_1b4368;
        }
    }
    ctx->pc = 0x1B42F4u;
label_1b42f4:
    // 0x1b42f4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b42f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b42f8:
    // 0x1b42f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b42f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b42fc:
    // 0x1b42fc: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1b42fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_1b4300:
    // 0x1b4300: 0x8de20040  lw          $v0, 0x40($t7)
    ctx->pc = 0x1b4300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
label_1b4304:
    // 0x1b4304: 0x40f809  jalr        $v0
label_1b4308:
    if (ctx->pc == 0x1B4308u) {
        ctx->pc = 0x1B4308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4304u;
        // 0x1b4308: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B430Cu;
        goto label_1b430c;
    }
    ctx->pc = 0x1B4304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B430Cu);
        ctx->pc = 0x1B4308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4304u;
        // 0x1b4308: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4304u, 0x1B430Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B430Cu;
label_1b430c:
    // 0x1b430c: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
label_1b4310:
    if (ctx->pc == 0x1B4310u) {
        ctx->pc = 0x1B4310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B430Cu;
        // 0x1b4310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4314u;
        goto label_1b4314;
    }
    ctx->pc = 0x1B430Cu;
    {
        const bool branch_taken_0x1b430c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B430Cu;
        // 0x1b4310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b430c) {
            ctx->pc = 0x1B4410u;
            goto label_1b4410;
        }
    }
    ctx->pc = 0x1B4314u;
label_1b4314:
    // 0x1b4314: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b4314u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b4318:
    // 0x1b4318: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b4318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b431c:
    // 0x1b431c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b431cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b4320:
    // 0x1b4320: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x1b4320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_1b4324:
    // 0x1b4324: 0x40f809  jalr        $v0
label_1b4328:
    if (ctx->pc == 0x1B4328u) {
        ctx->pc = 0x1B4328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4324u;
        // 0x1b4328: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B432Cu;
        goto label_1b432c;
    }
    ctx->pc = 0x1B4324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B432Cu);
        ctx->pc = 0x1B4328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4324u;
        // 0x1b4328: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4324u, 0x1B432Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B432Cu;
label_1b432c:
    // 0x1b432c: 0x440002b  bltz        $v0, . + 4 + (0x2B << 2)
label_1b4330:
    if (ctx->pc == 0x1B4330u) {
        ctx->pc = 0x1B4330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B432Cu;
        // 0x1b4330: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4334u;
        goto label_1b4334;
    }
    ctx->pc = 0x1B432Cu;
    {
        const bool branch_taken_0x1b432c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1B4330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B432Cu;
        // 0x1b4330: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b432c) {
            ctx->pc = 0x1B43DCu;
            goto label_1b43dc;
        }
    }
    ctx->pc = 0x1B4334u;
label_1b4334:
    // 0x1b4334: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1b4334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1b4338:
    // 0x1b4338: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b4338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b433c:
    // 0x1b433c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b433cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b4340:
    // 0x1b4340: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x1b4340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_1b4344:
    // 0x1b4344: 0x40f809  jalr        $v0
label_1b4348:
    if (ctx->pc == 0x1B4348u) {
        ctx->pc = 0x1B4348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4344u;
        // 0x1b4348: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B434Cu;
        goto label_1b434c;
    }
    ctx->pc = 0x1B4344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B434Cu);
        ctx->pc = 0x1B4348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4344u;
        // 0x1b4348: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4344u, 0x1B434Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B434Cu;
label_1b434c:
    // 0x1b434c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1b434cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1b4350:
    // 0x1b4350: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_1b4354:
    if (ctx->pc == 0x1B4354u) {
        ctx->pc = 0x1B4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4350u;
        // 0x1b4354: 0x8e4e0004  lw          $t6, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4358u;
        goto label_1b4358;
    }
    ctx->pc = 0x1B4350u;
    {
        const bool branch_taken_0x1b4350 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4350) {
            ctx->pc = 0x1B4354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4350u;
            // 0x1b4354: 0x8e4e0004  lw          $t6, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B436Cu;
            goto label_1b436c;
        }
    }
    ctx->pc = 0x1B4358u;
label_1b4358:
    // 0x1b4358: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b4358u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b435c:
    // 0x1b435c: 0x8dee0030  lw          $t6, 0x30($t7)
    ctx->pc = 0x1b435cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1b4360:
    // 0x1b4360: 0x1c0f809  jalr        $t6
label_1b4364:
    if (ctx->pc == 0x1B4364u) {
        ctx->pc = 0x1B4364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4360u;
        // 0x1b4364: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4368u;
        goto label_1b4368;
    }
    ctx->pc = 0x1B4360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1B4368u);
        ctx->pc = 0x1B4364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4360u;
        // 0x1b4364: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4360u, 0x1B4368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B4368u;
label_1b4368:
    // 0x1b4368: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x1b4368u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1b436c:
    // 0x1b436c: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x1b436cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1b4370:
    // 0x1b4370: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1b4370u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1b4374:
    // 0x1b4374: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
label_1b4378:
    if (ctx->pc == 0x1B4378u) {
        ctx->pc = 0x1B4378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4374u;
        // 0x1b4378: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B437Cu;
        goto label_1b437c;
    }
    ctx->pc = 0x1B4374u;
    {
        const bool branch_taken_0x1b4374 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4374u;
        // 0x1b4378: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4374) {
            ctx->pc = 0x1B43B0u;
            goto label_1b43b0;
        }
    }
    ctx->pc = 0x1B437Cu;
label_1b437c:
    // 0x1b437c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b437cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1b4380:
    // 0x1b4380: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b4380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_1b4384:
    // 0x1b4384: 0x24a5cf28  addiu       $a1, $a1, -0x30D8
    ctx->pc = 0x1b4384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954792));
label_1b4388:
    // 0x1b4388: 0x240600a9  addiu       $a2, $zero, 0xA9
    ctx->pc = 0x1b4388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
label_1b438c:
    // 0x1b438c: 0xc0833b4  jal         func_20CED0
label_1b4390:
    if (ctx->pc == 0x1B4390u) {
        ctx->pc = 0x1B4390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B438Cu;
        // 0x1b4390: 0x2484cf18  addiu       $a0, $a0, -0x30E8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4394u;
        goto label_1b4394;
    }
    ctx->pc = 0x1B438Cu;
    SET_GPR_U32(ctx, 31, 0x1B4394u);
    ctx->pc = 0x1B4390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B438Cu;
    // 0x1b4390: 0x2484cf18  addiu       $a0, $a0, -0x30E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B438Cu, 0x1B4394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4394u;
label_1b4394:
    // 0x1b4394: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4394u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1b4398:
    // 0x1b4398: 0xc0833b4  jal         func_20CED0
label_1b439c:
    if (ctx->pc == 0x1B439Cu) {
        ctx->pc = 0x1B439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4398u;
        // 0x1b439c: 0x2484cf48  addiu       $a0, $a0, -0x30B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B43A0u;
        goto label_1b43a0;
    }
    ctx->pc = 0x1B4398u;
    SET_GPR_U32(ctx, 31, 0x1B43A0u);
    ctx->pc = 0x1B439Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4398u;
    // 0x1b439c: 0x2484cf48  addiu       $a0, $a0, -0x30B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B4398u, 0x1B43A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43A0u;
label_1b43a0:
    // 0x1b43a0: 0x0  nop
    ctx->pc = 0x1b43a0u;
    // NOP
label_1b43a4:
    // 0x1b43a4: 0xd  break       0
    ctx->pc = 0x1b43a4u;
    runtime->handleBreak(rdram, ctx);
label_1b43a8:
    // 0x1b43a8: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x1b43a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1b43ac:
    // 0x1b43ac: 0x25cf0001  addiu       $t7, $t6, 0x1
    ctx->pc = 0x1b43acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_1b43b0:
    // 0x1b43b0: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x1b43b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_1b43b4:
    // 0x1b43b4: 0xae4f0004  sw          $t7, 0x4($s2)
    ctx->pc = 0x1b43b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
label_1b43b8:
    // 0x1b43b8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1b43b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1b43bc:
    // 0x1b43bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1b43bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b43c0:
    // 0x1b43c0: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1b43c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1b43c4:
    // 0x1b43c4: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1b43c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1b43c8:
    // 0x1b43c8: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1b43c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1b43cc:
    // 0x1b43cc: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x1b43ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1b43d0:
    // 0x1b43d0: 0xc06d210  jal         func_1B4840
label_1b43d4:
    if (ctx->pc == 0x1B43D4u) {
        ctx->pc = 0x1B43D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B43D0u;
        // 0x1b43d4: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B43D8u;
        goto label_1b43d8;
    }
    ctx->pc = 0x1B43D0u;
    SET_GPR_U32(ctx, 31, 0x1B43D8u);
    ctx->pc = 0x1B43D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B43D0u;
    // 0x1b43d4: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4840u, 0x1B43D0u, 0x1B43D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43D8u;
label_1b43d8:
    // 0x1b43d8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b43d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b43dc:
    // 0x1b43dc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1b43dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b43e0:
    // 0x1b43e0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1b43e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1b43e4:
    // 0x1b43e4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1b43e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b43e8:
    // 0x1b43e8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1b43e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b43ec:
    // 0x1b43ec: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1b43ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1b43f0:
    // 0x1b43f0: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1b43f0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1b43f4:
    // 0x1b43f4: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1b43f4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1b43f8:
    // 0x1b43f8: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1b43f8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1b43fc:
    // 0x1b43fc: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1b43fcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1b4400:
    // 0x1b4400: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1b4400u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1b4404:
    // 0x1b4404: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1b4404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1b4408:
    // 0x1b4408: 0x3e00008  jr          $ra
label_1b440c:
    if (ctx->pc == 0x1B440Cu) {
        ctx->pc = 0x1B440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4408u;
        // 0x1b440c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4410u;
        goto label_1b4410;
    }
    ctx->pc = 0x1B4408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4408u;
        // 0x1b440c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4410u;
label_1b4410:
    // 0x1b4410: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1b4410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1b4414:
    // 0x1b4414: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1b4414u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1b4418:
    // 0x1b4418: 0x948e0008  lhu         $t6, 0x8($a0)
    ctx->pc = 0x1b4418u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_1b441c:
    // 0x1b441c: 0x55cf0007  bnel        $t6, $t7, . + 4 + (0x7 << 2)
label_1b4420:
    if (ctx->pc == 0x1B4420u) {
        ctx->pc = 0x1B4420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B441Cu;
        // 0x1b4420: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4424u;
        goto label_1b4424;
    }
    ctx->pc = 0x1B441Cu;
    {
        const bool branch_taken_0x1b441c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1b441c) {
            ctx->pc = 0x1B4420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B441Cu;
            // 0x1b4420: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B443Cu;
            goto label_1b443c;
        }
    }
    ctx->pc = 0x1B4424u;
label_1b4424:
    // 0x1b4424: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b4424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b4428:
    // 0x1b4428: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b4428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b442c:
    // 0x1b442c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b442cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b4430:
    // 0x1b4430: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b4430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b4434:
    // 0x1b4434: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
label_1b4438:
    if (ctx->pc == 0x1B4438u) {
        ctx->pc = 0x1B4438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4434u;
        // 0x1b4438: 0x8de20028  lw          $v0, 0x28($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B443Cu;
        goto label_1b443c;
    }
    ctx->pc = 0x1B4434u;
    {
        const bool branch_taken_0x1b4434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4434u;
        // 0x1b4438: 0x8de20028  lw          $v0, 0x28($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4434) {
            ctx->pc = 0x1B4324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4324;
        }
    }
    ctx->pc = 0x1B443Cu;
label_1b443c:
    // 0x1b443c: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x1b443cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1b4440:
    // 0x1b4440: 0x40f809  jalr        $v0
label_1b4444:
    if (ctx->pc == 0x1B4444u) {
        ctx->pc = 0x1B4448u;
        goto label_1b4448;
    }
    ctx->pc = 0x1B4440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B4448u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4440u, 0x1B4448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B4448u;
label_1b4448:
    // 0x1b4448: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
label_1b444c:
    if (ctx->pc == 0x1B444Cu) {
        ctx->pc = 0x1B444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4448u;
        // 0x1b444c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4450u;
        goto label_1b4450;
    }
    ctx->pc = 0x1B4448u;
    {
        const bool branch_taken_0x1b4448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4448u;
        // 0x1b444c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4448) {
            ctx->pc = 0x1B4350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4350;
        }
    }
    ctx->pc = 0x1B4450u;
label_1b4450:
    // 0x1b4450: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1b4450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1b4454:
    // 0x1b4454: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1b4454u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1b4458:
    // 0x1b4458: 0x948e0008  lhu         $t6, 0x8($a0)
    ctx->pc = 0x1b4458u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_1b445c:
    // 0x1b445c: 0x55cf0007  bnel        $t6, $t7, . + 4 + (0x7 << 2)
label_1b4460:
    if (ctx->pc == 0x1B4460u) {
        ctx->pc = 0x1B4460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B445Cu;
        // 0x1b4460: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4464u;
        goto label_1b4464;
    }
    ctx->pc = 0x1B445Cu;
    {
        const bool branch_taken_0x1b445c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1b445c) {
            ctx->pc = 0x1B4460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B445Cu;
            // 0x1b4460: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B447Cu;
            goto label_1b447c;
        }
    }
    ctx->pc = 0x1B4464u;
label_1b4464:
    // 0x1b4464: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b4464u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b4468:
    // 0x1b4468: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b4468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b446c:
    // 0x1b446c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b446cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b4470:
    // 0x1b4470: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b4470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b4474:
    // 0x1b4474: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
label_1b4478:
    if (ctx->pc == 0x1B4478u) {
        ctx->pc = 0x1B4478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4474u;
        // 0x1b4478: 0x8de2001c  lw          $v0, 0x1C($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B447Cu;
        goto label_1b447c;
    }
    ctx->pc = 0x1B4474u;
    {
        const bool branch_taken_0x1b4474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4474u;
        // 0x1b4478: 0x8de2001c  lw          $v0, 0x1C($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4474) {
            ctx->pc = 0x1B42ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b42ac;
        }
    }
    ctx->pc = 0x1B447Cu;
label_1b447c:
    // 0x1b447c: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x1b447cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1b4480:
    // 0x1b4480: 0x40f809  jalr        $v0
label_1b4484:
    if (ctx->pc == 0x1B4484u) {
        ctx->pc = 0x1B4488u;
        goto label_1b4488;
    }
    ctx->pc = 0x1B4480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B4488u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4480u, 0x1B4488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B4488u;
label_1b4488:
    // 0x1b4488: 0x1000ff94  b           . + 4 + (-0x6C << 2)
label_1b448c:
    if (ctx->pc == 0x1B448Cu) {
        ctx->pc = 0x1B448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4488u;
        // 0x1b448c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4490u;
        goto label_fallthrough_0x1b4488;
    }
    ctx->pc = 0x1B4488u;
    {
        const bool branch_taken_0x1b4488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4488u;
        // 0x1b448c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4488) {
            ctx->pc = 0x1B42DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b42dc;
        }
    }
label_fallthrough_0x1b4488:
    ctx->pc = 0x1B4490u;
}
