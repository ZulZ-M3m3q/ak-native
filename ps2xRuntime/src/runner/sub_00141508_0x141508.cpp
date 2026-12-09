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

// Function: sub_00141508
// Address: 0x141508 - 0x1417b0
void sub_00141508_0x141508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141508_0x141508");
#endif

    switch (ctx->pc) {
        case 0x14152cu: goto label_14152c;
        case 0x141534u: goto label_141534;
        case 0x141540u: goto label_141540;
        case 0x14154cu: goto label_14154c;
        case 0x14156cu: goto label_14156c;
        case 0x141588u: goto label_141588;
        case 0x141594u: goto label_141594;
        case 0x1415a4u: goto label_1415a4;
        case 0x1415c0u: goto label_1415c0;
        case 0x1415c8u: goto label_1415c8;
        case 0x1415e8u: goto label_1415e8;
        case 0x1415f0u: goto label_1415f0;
        case 0x141610u: goto label_141610;
        case 0x141618u: goto label_141618;
        case 0x141638u: goto label_141638;
        case 0x141640u: goto label_141640;
        case 0x14164cu: goto label_14164c;
        case 0x141694u: goto label_141694;
        case 0x1416a4u: goto label_1416a4;
        case 0x1416c0u: goto label_1416c0;
        case 0x1416c8u: goto label_1416c8;
        case 0x1416e8u: goto label_1416e8;
        case 0x1416f0u: goto label_1416f0;
        case 0x141710u: goto label_141710;
        case 0x141718u: goto label_141718;
        case 0x141738u: goto label_141738;
        case 0x14174cu: goto label_14174c;
        case 0x141754u: goto label_141754;
        case 0x14175cu: goto label_14175c;
        case 0x141764u: goto label_141764;
        case 0x14176cu: goto label_14176c;
        case 0x141780u: goto label_141780;
        case 0x141788u: goto label_141788;
        case 0x141790u: goto label_141790;
        case 0x141798u: goto label_141798;
        case 0x1417a0u: goto label_1417a0;
        case 0x1417a8u: goto label_1417a8;
        default: break;
    }

    ctx->pc = 0x141508u;

    // 0x141508: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x141508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14150c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x14150cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x141510: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x141510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x141514: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x141514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x141518: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x141518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14151c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x14151cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141520: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x141520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x141524: 0xc059508  jal         func_165420
    ctx->pc = 0x141524u;
    SET_GPR_U32(ctx, 31, 0x14152Cu);
    ctx->pc = 0x141528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141524u;
    // 0x141528: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x141524u, 0x14152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14152Cu;
label_14152c:
    // 0x14152c: 0xc05950e  jal         func_165438
    ctx->pc = 0x14152Cu;
    SET_GPR_U32(ctx, 31, 0x141534u);
    ctx->pc = 0x141530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14152Cu;
    // 0x141530: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x14152Cu, 0x141534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141534u;
label_141534:
    // 0x141534: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x141534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x141538: 0xc05951e  jal         func_165478
    ctx->pc = 0x141538u;
    SET_GPR_U32(ctx, 31, 0x141540u);
    ctx->pc = 0x14153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141538u;
    // 0x14153c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x141538u, 0x141540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141540u;
label_141540:
    // 0x141540: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x141540u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x141544: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x141544u;
    SET_GPR_U32(ctx, 31, 0x14154Cu);
    ctx->pc = 0x141548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141544u;
    // 0x141548: 0x2484fac8  addiu       $a0, $a0, -0x538 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x141544u, 0x14154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14154Cu;
label_14154c:
    // 0x14154c: 0x8e2d004c  lw          $t5, 0x4C($s1)
    ctx->pc = 0x14154cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x141550: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x141550u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x141554: 0x11e00094  beqz        $t7, . + 4 + (0x94 << 2)
    ctx->pc = 0x141554u;
    {
        const bool branch_taken_0x141554 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141554u;
        // 0x141558: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141554) {
            ctx->pc = 0x1417A8u;
            goto label_1417a8;
        }
    }
    ctx->pc = 0x14155Cu;
    // 0x14155c: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x14155cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
    // 0x141560: 0x8e2f0048  lw          $t7, 0x48($s1)
    ctx->pc = 0x141560u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x141564: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x141564u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x141568: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x141568u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14156c:
    // 0x14156c: 0x11e00038  beqz        $t7, . + 4 + (0x38 << 2)
    ctx->pc = 0x14156Cu;
    {
        const bool branch_taken_0x14156c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14156Cu;
        // 0x141570: 0x2d8f000a  sltiu       $t7, $t4, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14156c) {
            ctx->pc = 0x141650u;
            goto label_141650;
        }
    }
    ctx->pc = 0x141574u;
    // 0x141574: 0x11e0008a  beqz        $t7, . + 4 + (0x8A << 2)
    ctx->pc = 0x141574u;
    {
        const bool branch_taken_0x141574 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141574u;
        // 0x141578: 0x240e0234  addiu       $t6, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141574) {
            ctx->pc = 0x1417A0u;
            goto label_1417a0;
        }
    }
    ctx->pc = 0x14157Cu;
    // 0x14157c: 0x8e2f0048  lw          $t7, 0x48($s1)
    ctx->pc = 0x14157cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x141580: 0x18e7018  mult        $t6, $t4, $t6
    ctx->pc = 0x141580u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x141584: 0x1ee8021  addu        $s0, $t7, $t6
    ctx->pc = 0x141584u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_141588:
    // 0x141588: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x141588u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14158c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x14158Cu;
    SET_GPR_U32(ctx, 31, 0x141594u);
    ctx->pc = 0x141590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14158Cu;
    // 0x141590: 0x2484fae0  addiu       $a0, $a0, -0x520 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x14158Cu, 0x141594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141594u;
label_141594:
    // 0x141594: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x141594u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x141598: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x141598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x14159c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x14159Cu;
    SET_GPR_U32(ctx, 31, 0x1415A4u);
    ctx->pc = 0x1415A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14159Cu;
    // 0x1415a0: 0x2484faf0  addiu       $a0, $a0, -0x510 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x14159Cu, 0x1415A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1415A4u;
label_1415a4:
    // 0x1415a4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1415a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1415a8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1415a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1415ac: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1415acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1415b0: 0x11e00079  beqz        $t7, . + 4 + (0x79 << 2)
    ctx->pc = 0x1415B0u;
    {
        const bool branch_taken_0x1415b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1415B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1415B0u;
        // 0x1415b4: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1415b0) {
            ctx->pc = 0x141798u;
            goto label_141798;
        }
    }
    ctx->pc = 0x1415B8u;
    // 0x1415b8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1415b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1415bc: 0x2484fb18  addiu       $a0, $a0, -0x4E8
    ctx->pc = 0x1415bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966040));
label_1415c0:
    // 0x1415c0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1415C0u;
    SET_GPR_U32(ctx, 31, 0x1415C8u);
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1415C0u, 0x1415C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1415C8u;
label_1415c8:
    // 0x1415c8: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1415c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1415cc: 0xf78c3  sra         $t7, $t7, 3
    ctx->pc = 0x1415ccu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 3));
    // 0x1415d0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1415d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1415d4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1415d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1415d8: 0x11e0006d  beqz        $t7, . + 4 + (0x6D << 2)
    ctx->pc = 0x1415D8u;
    {
        const bool branch_taken_0x1415d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1415DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1415D8u;
        // 0x1415dc: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1415d8) {
            ctx->pc = 0x141790u;
            goto label_141790;
        }
    }
    ctx->pc = 0x1415E0u;
    // 0x1415e0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1415e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1415e4: 0x2484fb40  addiu       $a0, $a0, -0x4C0
    ctx->pc = 0x1415e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966080));
label_1415e8:
    // 0x1415e8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1415E8u;
    SET_GPR_U32(ctx, 31, 0x1415F0u);
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1415E8u, 0x1415F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1415F0u;
label_1415f0:
    // 0x1415f0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1415f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1415f4: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x1415f4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x1415f8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1415f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1415fc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1415fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x141600: 0x11e00061  beqz        $t7, . + 4 + (0x61 << 2)
    ctx->pc = 0x141600u;
    {
        const bool branch_taken_0x141600 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141600u;
        // 0x141604: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141600) {
            ctx->pc = 0x141788u;
            goto label_141788;
        }
    }
    ctx->pc = 0x141608u;
    // 0x141608: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x141608u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14160c: 0x2484fb68  addiu       $a0, $a0, -0x498
    ctx->pc = 0x14160cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966120));
label_141610:
    // 0x141610: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x141610u;
    SET_GPR_U32(ctx, 31, 0x141618u);
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x141610u, 0x141618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141618u;
label_141618:
    // 0x141618: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x141618u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x14161c: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x14161cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
    // 0x141620: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x141620u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x141624: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x141624u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x141628: 0x51e00055  beql        $t7, $zero, . + 4 + (0x55 << 2)
    ctx->pc = 0x141628u;
    {
        const bool branch_taken_0x141628 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x141628) {
            ctx->pc = 0x14162Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141628u;
            // 0x14162c: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141780u;
            goto label_141780;
        }
    }
    ctx->pc = 0x141630u;
    // 0x141630: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x141630u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x141634: 0x2484fb90  addiu       $a0, $a0, -0x470
    ctx->pc = 0x141634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966160));
label_141638:
    // 0x141638: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x141638u;
    SET_GPR_U32(ctx, 31, 0x141640u);
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x141638u, 0x141640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141640u;
label_141640:
    // 0x141640: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x141640u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x141644: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x141644u;
    SET_GPR_U32(ctx, 31, 0x14164Cu);
    ctx->pc = 0x141648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141644u;
    // 0x141648: 0x2484a860  addiu       $a0, $a0, -0x57A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x141644u, 0x14164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14164Cu;
label_14164c:
    // 0x14164c: 0x8e2d004c  lw          $t5, 0x4C($s1)
    ctx->pc = 0x14164cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_141650:
    // 0x141650: 0x25ae0001  addiu       $t6, $t5, 0x1
    ctx->pc = 0x141650u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x141654: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x141654u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x141658: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x141658u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x14165c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x14165Cu;
    {
        const bool branch_taken_0x14165c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14165c) {
            ctx->pc = 0x141660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14165Cu;
            // 0x141660: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x141664u;
            goto label_141664;
        }
    }
    ctx->pc = 0x141664u;
label_141664:
    // 0x141664: 0x6810  mfhi        $t5
    ctx->pc = 0x141664u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x141668: 0x8e2e0048  lw          $t6, 0x48($s1)
    ctx->pc = 0x141668u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x14166c: 0x240f0234  addiu       $t7, $zero, 0x234
    ctx->pc = 0x14166cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
    // 0x141670: 0x1af6818  mult        $t5, $t5, $t7
    ctx->pc = 0x141670u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x141674: 0x1cd8021  addu        $s0, $t6, $t5
    ctx->pc = 0x141674u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x141678: 0x1200003c  beqz        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x141678u;
    {
        const bool branch_taken_0x141678 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x14167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141678u;
        // 0x14167c: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141678) {
            ctx->pc = 0x14176Cu;
            goto label_14176c;
        }
    }
    ctx->pc = 0x141680u;
    // 0x141680: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x141680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x141684: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x141684u;
    {
        const bool branch_taken_0x141684 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x141684) {
            ctx->pc = 0x141688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141684u;
            // 0x141688: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x14168Cu;
            goto label_14168c;
        }
    }
    ctx->pc = 0x14168Cu;
label_14168c:
    // 0x14168c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x14168Cu;
    SET_GPR_U32(ctx, 31, 0x141694u);
    ctx->pc = 0x141690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14168Cu;
    // 0x141690: 0x2484a868  addiu       $a0, $a0, -0x5798 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x14168Cu, 0x141694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141694u;
label_141694:
    // 0x141694: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x141694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x141698: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x141698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x14169c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x14169Cu;
    SET_GPR_U32(ctx, 31, 0x1416A4u);
    ctx->pc = 0x1416A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14169Cu;
    // 0x1416a0: 0x2484faf0  addiu       $a0, $a0, -0x510 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x14169Cu, 0x1416A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1416A4u;
label_1416a4:
    // 0x1416a4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1416a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1416a8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1416a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1416ac: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1416acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1416b0: 0x11e0002c  beqz        $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x1416B0u;
    {
        const bool branch_taken_0x1416b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1416B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1416B0u;
        // 0x1416b4: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1416b0) {
            ctx->pc = 0x141764u;
            goto label_141764;
        }
    }
    ctx->pc = 0x1416B8u;
    // 0x1416b8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1416b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1416bc: 0x2484fb18  addiu       $a0, $a0, -0x4E8
    ctx->pc = 0x1416bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966040));
label_1416c0:
    // 0x1416c0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1416C0u;
    SET_GPR_U32(ctx, 31, 0x1416C8u);
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1416C0u, 0x1416C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1416C8u;
label_1416c8:
    // 0x1416c8: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1416c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1416cc: 0xf78c3  sra         $t7, $t7, 3
    ctx->pc = 0x1416ccu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 3));
    // 0x1416d0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1416d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1416d4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1416d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1416d8: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x1416D8u;
    {
        const bool branch_taken_0x1416d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1416DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1416D8u;
        // 0x1416dc: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1416d8) {
            ctx->pc = 0x14175Cu;
            goto label_14175c;
        }
    }
    ctx->pc = 0x1416E0u;
    // 0x1416e0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1416e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1416e4: 0x2484fb40  addiu       $a0, $a0, -0x4C0
    ctx->pc = 0x1416e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966080));
label_1416e8:
    // 0x1416e8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1416E8u;
    SET_GPR_U32(ctx, 31, 0x1416F0u);
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1416E8u, 0x1416F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1416F0u;
label_1416f0:
    // 0x1416f0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1416f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1416f4: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x1416f4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x1416f8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1416f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1416fc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1416fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x141700: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x141700u;
    {
        const bool branch_taken_0x141700 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141700u;
        // 0x141704: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141700) {
            ctx->pc = 0x141754u;
            goto label_141754;
        }
    }
    ctx->pc = 0x141708u;
    // 0x141708: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x141708u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14170c: 0x2484fb68  addiu       $a0, $a0, -0x498
    ctx->pc = 0x14170cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966120));
label_141710:
    // 0x141710: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x141710u;
    SET_GPR_U32(ctx, 31, 0x141718u);
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x141710u, 0x141718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141718u;
label_141718:
    // 0x141718: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x141718u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x14171c: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x14171cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
    // 0x141720: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x141720u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x141724: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x141724u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x141728: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x141728u;
    {
        const bool branch_taken_0x141728 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x141728) {
            ctx->pc = 0x14172Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141728u;
            // 0x14172c: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14174Cu;
            goto label_14174c;
        }
    }
    ctx->pc = 0x141730u;
    // 0x141730: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x141730u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x141734: 0x2484fb90  addiu       $a0, $a0, -0x470
    ctx->pc = 0x141734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966160));
label_141738:
    // 0x141738: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x141738u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14173c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14173cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x141740: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x141740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141744: 0x80594e8  j           func_1653A0
    ctx->pc = 0x141744u;
    ctx->pc = 0x141748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141744u;
    // 0x141748: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    sub_001653A0_0x1653a0(rdram, ctx, runtime); return;
    ctx->pc = 0x14174Cu;
label_14174c:
    // 0x14174c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x14174Cu;
    {
        const bool branch_taken_0x14174c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14174Cu;
        // 0x141750: 0x2484fb78  addiu       $a0, $a0, -0x488 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14174c) {
            ctx->pc = 0x141738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141738;
        }
    }
    ctx->pc = 0x141754u;
label_141754:
    // 0x141754: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x141754u;
    {
        const bool branch_taken_0x141754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141754u;
        // 0x141758: 0x2484fb50  addiu       $a0, $a0, -0x4B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141754) {
            ctx->pc = 0x141710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141710;
        }
    }
    ctx->pc = 0x14175Cu;
label_14175c:
    // 0x14175c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x14175Cu;
    {
        const bool branch_taken_0x14175c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14175Cu;
        // 0x141760: 0x2484fb28  addiu       $a0, $a0, -0x4D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14175c) {
            ctx->pc = 0x1416E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1416e8;
        }
    }
    ctx->pc = 0x141764u;
label_141764:
    // 0x141764: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x141764u;
    {
        const bool branch_taken_0x141764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141764u;
        // 0x141768: 0x2484fb00  addiu       $a0, $a0, -0x500 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141764) {
            ctx->pc = 0x1416C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1416c0;
        }
    }
    ctx->pc = 0x14176Cu;
label_14176c:
    // 0x14176c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14176cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141770: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x141770u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x141774: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x141774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141778: 0x3e00008  jr          $ra
    ctx->pc = 0x141778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14177Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141778u;
        // 0x14177c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141780u;
label_141780:
    // 0x141780: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x141780u;
    {
        const bool branch_taken_0x141780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141780u;
        // 0x141784: 0x2484fb78  addiu       $a0, $a0, -0x488 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141780) {
            ctx->pc = 0x141638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141638;
        }
    }
    ctx->pc = 0x141788u;
label_141788:
    // 0x141788: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x141788u;
    {
        const bool branch_taken_0x141788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141788u;
        // 0x14178c: 0x2484fb50  addiu       $a0, $a0, -0x4B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141788) {
            ctx->pc = 0x141610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141610;
        }
    }
    ctx->pc = 0x141790u;
label_141790:
    // 0x141790: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x141790u;
    {
        const bool branch_taken_0x141790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141790u;
        // 0x141794: 0x2484fb28  addiu       $a0, $a0, -0x4D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141790) {
            ctx->pc = 0x1415E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1415e8;
        }
    }
    ctx->pc = 0x141798u;
label_141798:
    // 0x141798: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x141798u;
    {
        const bool branch_taken_0x141798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14179Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141798u;
        // 0x14179c: 0x2484fb00  addiu       $a0, $a0, -0x500 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141798) {
            ctx->pc = 0x1415C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1415c0;
        }
    }
    ctx->pc = 0x1417A0u;
label_1417a0:
    // 0x1417a0: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x1417A0u;
    {
        const bool branch_taken_0x1417a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1417A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1417A0u;
        // 0x1417a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1417a0) {
            ctx->pc = 0x141588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141588;
        }
    }
    ctx->pc = 0x1417A8u;
label_1417a8:
    // 0x1417a8: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x1417A8u;
    {
        const bool branch_taken_0x1417a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1417ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1417A8u;
        // 0x1417ac: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1417a8) {
            ctx->pc = 0x14156Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14156c;
        }
    }
    ctx->pc = 0x1417B0u;
}
