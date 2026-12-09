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

// Function: sub_001DF3E0
// Address: 0x1df3e0 - 0x1df5a0
void sub_001DF3E0_0x1df3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF3E0_0x1df3e0");
#endif

    switch (ctx->pc) {
        case 0x1df450u: goto label_1df450;
        case 0x1df480u: goto label_1df480;
        case 0x1df49cu: goto label_1df49c;
        case 0x1df4a4u: goto label_1df4a4;
        case 0x1df4ecu: goto label_1df4ec;
        case 0x1df514u: goto label_1df514;
        case 0x1df520u: goto label_1df520;
        case 0x1df550u: goto label_1df550;
        case 0x1df558u: goto label_1df558;
        case 0x1df57cu: goto label_1df57c;
        case 0x1df588u: goto label_1df588;
        default: break;
    }

    ctx->pc = 0x1df3e0u;

    // 0x1df3e0: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x1df3e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1df3e4: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1df3e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1df3e8: 0xc7001a  div         $zero, $a2, $a3
    ctx->pc = 0x1df3e8u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1df3ec: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x1df3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x1df3f0: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1df3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1df3f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1df3f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df3f8: 0x3442fc00  ori         $v0, $v0, 0xFC00
    ctx->pc = 0x1df3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64512);
    // 0x1df3fc: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x1df3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x1df400: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x1df400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x1df404: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1df404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1df408: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1df408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1df40c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1df40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1df410: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1df410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x1df414: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1df414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1df418: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DF418u;
    {
        const bool branch_taken_0x1df418 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df418) {
            ctx->pc = 0x1DF41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF418u;
            // 0x1df41c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF420u;
            goto label_1df420;
        }
    }
    ctx->pc = 0x1DF420u;
label_1df420:
    // 0x1df420: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1df420u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1df424: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1df424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1df428: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1df428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df42c: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x1df42cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x1df430: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1df430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1df434: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1df434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1df438: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x1df438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x1df43c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1df43cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1df440: 0x4012  mflo        $t0
    ctx->pc = 0x1df440u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x1df444: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1df444u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1df448: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1df448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1df44c: 0x0  nop
    ctx->pc = 0x1df44cu;
    // NOP
label_1df450:
    // 0x1df450: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1df450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1df454: 0x0  nop
    ctx->pc = 0x1df454u;
    // NOP
    // 0x1df458: 0x0  nop
    ctx->pc = 0x1df458u;
    // NOP
    // 0x1df45c: 0x0  nop
    ctx->pc = 0x1df45cu;
    // NOP
    // 0x1df460: 0x0  nop
    ctx->pc = 0x1df460u;
    // NOP
    // 0x1df464: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DF464u;
    {
        const bool branch_taken_0x1df464 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1df464) {
            ctx->pc = 0x1DF450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df450;
        }
    }
    ctx->pc = 0x1DF46Cu;
    // 0x1df46c: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1df46cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1df470: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1df470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1df474: 0x24a5fa78  addiu       $a1, $a1, -0x588
    ctx->pc = 0x1df474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965880));
    // 0x1df478: 0xc082850  jal         func_20A140
    ctx->pc = 0x1DF478u;
    SET_GPR_U32(ctx, 31, 0x1DF480u);
    ctx->pc = 0x1DF47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF478u;
    // 0x1df47c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A140u, 0x1DF478u, 0x1DF480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF480u;
label_1df480:
    // 0x1df480: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1df480u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df484: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1df484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1df488: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1df488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1df48c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1df48cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1df490: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x1df490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x1df494: 0xc082c0e  jal         func_20B038
    ctx->pc = 0x1DF494u;
    SET_GPR_U32(ctx, 31, 0x1DF49Cu);
    ctx->pc = 0x1DF498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF494u;
    // 0x1df498: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B038u, 0x1DF494u, 0x1DF49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF49Cu;
label_1df49c:
    // 0x1df49c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1DF49Cu;
    SET_GPR_U32(ctx, 31, 0x1DF4A4u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1DF49Cu, 0x1DF4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF4A4u;
label_1df4a4:
    // 0x1df4a4: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x1df4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x1df4a8: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1df4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1df4ac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1df4acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1df4b0: 0x3484b010  ori         $a0, $a0, 0xB010
    ctx->pc = 0x1df4b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45072);
    // 0x1df4b4: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x1df4b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x1df4b8: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1df4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1df4bc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1df4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1df4c0: 0x34a5b020  ori         $a1, $a1, 0xB020
    ctx->pc = 0x1df4c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45088);
    // 0x1df4c4: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x1df4c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1df4c8: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1df4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1df4cc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1df4ccu;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 3)); // MMIO: 0x1000b020
    // 0x1df4d0: 0x3484b000  ori         $a0, $a0, 0xB000
    ctx->pc = 0x1df4d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45056);
    // 0x1df4d4: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1df4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1df4d8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1df4d8u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 3)); // MMIO: 0x1000b000
    // 0x1df4dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF4DCu;
    {
        const bool branch_taken_0x1df4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF4DCu;
        // 0x1df4e0: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df4dc) {
            ctx->pc = 0x1DF4F0u;
            goto label_1df4f0;
        }
    }
    ctx->pc = 0x1DF4E4u;
    // 0x1df4e4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1DF4E4u;
    SET_GPR_U32(ctx, 31, 0x1DF4ECu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1DF4E4u, 0x1DF4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF4ECu;
label_1df4ec:
    // 0x1df4ec: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1df4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_1df4f0:
    // 0x1df4f0: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x1df4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x1df4f4: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1df4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1df4f8: 0x346303ff  ori         $v1, $v1, 0x3FF
    ctx->pc = 0x1df4f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1023);
    // 0x1df4fc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1df4fcu;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x1df500: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1df500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1df504: 0x8e240868  lw          $a0, 0x868($s1)
    ctx->pc = 0x1df504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    // 0x1df508: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1df508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df50c: 0xc07792e  jal         func_1DE4B8
    ctx->pc = 0x1DF50Cu;
    SET_GPR_U32(ctx, 31, 0x1DF514u);
    ctx->pc = 0x1DF510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF50Cu;
    // 0x1df510: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE4B8u, 0x1DF50Cu, 0x1DF514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF514u;
label_1df514:
    // 0x1df514: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1df514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1df518: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1df518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1df51c: 0x0  nop
    ctx->pc = 0x1df51cu;
    // NOP
label_1df520:
    // 0x1df520: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1df520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1df524: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1df524u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1df528: 0x0  nop
    ctx->pc = 0x1df528u;
    // NOP
    // 0x1df52c: 0x0  nop
    ctx->pc = 0x1df52cu;
    // NOP
    // 0x1df530: 0x0  nop
    ctx->pc = 0x1df530u;
    // NOP
    // 0x1df534: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DF534u;
    {
        const bool branch_taken_0x1df534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df534) {
            ctx->pc = 0x1DF520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df520;
        }
    }
    ctx->pc = 0x1DF53Cu;
    // 0x1df53c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF53Cu;
    {
        const bool branch_taken_0x1df53c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF53Cu;
        // 0x1df540: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df53c) {
            ctx->pc = 0x1DF550u;
            goto label_1df550;
        }
    }
    ctx->pc = 0x1DF544u;
    // 0x1df544: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1df544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1df548: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1DF548u;
    SET_GPR_U32(ctx, 31, 0x1DF550u);
    ctx->pc = 0x1DF54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF548u;
    // 0x1df54c: 0x24a52e98  addiu       $a1, $a1, 0x2E98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1DF548u, 0x1DF550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF550u;
label_1df550:
    // 0x1df550: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1df550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1df554: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x1df554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
label_1df558:
    // 0x1df558: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1df558u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x10002010
    // 0x1df55c: 0x0  nop
    ctx->pc = 0x1df55cu;
    // NOP
    // 0x1df560: 0x0  nop
    ctx->pc = 0x1df560u;
    // NOP
    // 0x1df564: 0x0  nop
    ctx->pc = 0x1df564u;
    // NOP
    // 0x1df568: 0x0  nop
    ctx->pc = 0x1df568u;
    // NOP
    // 0x1df56c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DF56Cu;
    {
        const bool branch_taken_0x1df56c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1df56c) {
            ctx->pc = 0x1DF558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df558;
        }
    }
    ctx->pc = 0x1DF574u;
    // 0x1df574: 0xc082bf4  jal         func_20AFD0
    ctx->pc = 0x1DF574u;
    SET_GPR_U32(ctx, 31, 0x1DF57Cu);
    ctx->pc = 0x1DF578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF574u;
    // 0x1df578: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AFD0u, 0x1DF574u, 0x1DF57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF57Cu;
label_1df57c:
    // 0x1df57c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1df57cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df580: 0xc082854  jal         func_20A150
    ctx->pc = 0x1DF580u;
    SET_GPR_U32(ctx, 31, 0x1DF588u);
    ctx->pc = 0x1DF584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF580u;
    // 0x1df584: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A150u, 0x1DF580u, 0x1DF588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF588u;
label_1df588:
    // 0x1df588: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1df588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1df58c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1df58cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1df590: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x1df590u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1df594: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x1df594u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1df598: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DF59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF598u;
        // 0x1df59c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF5A0u;
}
