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

// Function: sub_00117278
// Address: 0x117278 - 0x1173c0
void sub_00117278_0x117278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117278_0x117278");
#endif

    switch (ctx->pc) {
        case 0x1172d8u: goto label_1172d8;
        case 0x1172f0u: goto label_1172f0;
        case 0x117308u: goto label_117308;
        case 0x117390u: goto label_117390;
        case 0x117394u: goto label_117394;
        case 0x1173b8u: goto label_1173b8;
        default: break;
    }

    ctx->pc = 0x117278u;

    // 0x117278: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x117278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11727c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11727cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117280: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x117280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x117284: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x117284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x117288: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x117288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11728c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11728cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x117290: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x117290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x117294: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x117294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x117298: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x117298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x11729c: 0x15e50046  bne         $t7, $a1, . + 4 + (0x46 << 2)
    ctx->pc = 0x11729Cu;
    {
        const bool branch_taken_0x11729c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x1172A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11729Cu;
        // 0x1172a0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11729c) {
            ctx->pc = 0x1173B8u;
            goto label_1173b8;
        }
    }
    ctx->pc = 0x1172A4u;
    // 0x1172a4: 0x2412053c  addiu       $s2, $zero, 0x53C
    ctx->pc = 0x1172a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1172a8: 0x8c8e0064  lw          $t6, 0x64($a0)
    ctx->pc = 0x1172a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x1172ac: 0xb27818  mult        $t7, $a1, $s2
    ctx->pc = 0x1172acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1172b0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1172b0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1172b4: 0x1d27018  mult        $t6, $t6, $s2
    ctx->pc = 0x1172b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1172b8: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1172b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1172bc: 0x25f300c0  addiu       $s3, $t7, 0xC0
    ctx->pc = 0x1172bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x1172c0: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x1172c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x1172c4: 0x926f04ac  lbu         $t7, 0x4AC($s3)
    ctx->pc = 0x1172c4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1196)));
    // 0x1172c8: 0x15e00032  bnez        $t7, . + 4 + (0x32 << 2)
    ctx->pc = 0x1172C8u;
    {
        const bool branch_taken_0x1172c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1172CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1172C8u;
        // 0x1172cc: 0x25d400c0  addiu       $s4, $t6, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1172c8) {
            ctx->pc = 0x117394u;
            goto label_117394;
        }
    }
    ctx->pc = 0x1172D0u;
    // 0x1172d0: 0xc045636  jal         func_1158D8
    ctx->pc = 0x1172D0u;
    SET_GPR_U32(ctx, 31, 0x1172D8u);
    ctx->pc = 0x1172D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1172D0u;
    // 0x1172d4: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1158D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1158D8u, 0x1172D0u, 0x1172D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1172D8u;
label_1172d8:
    // 0x1172d8: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1172D8u;
    {
        const bool branch_taken_0x1172d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1172DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1172D8u;
        // 0x1172dc: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1172d8) {
            ctx->pc = 0x117394u;
            goto label_117394;
        }
    }
    ctx->pc = 0x1172E0u;
    // 0x1172e0: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x1172e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x1172e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1172e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1172e8: 0xc045636  jal         func_1158D8
    ctx->pc = 0x1172E8u;
    SET_GPR_U32(ctx, 31, 0x1172F0u);
    ctx->pc = 0x1172ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1172E8u;
    // 0x1172ec: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1158D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1158D8u, 0x1172E8u, 0x1172F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1172F0u;
label_1172f0:
    // 0x1172f0: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1172F0u;
    {
        const bool branch_taken_0x1172f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1172F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1172F0u;
        // 0x1172f4: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1172f0) {
            ctx->pc = 0x117394u;
            goto label_117394;
        }
    }
    ctx->pc = 0x1172F8u;
    // 0x1172f8: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x1172f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x1172fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1172fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117300: 0xc045636  jal         func_1158D8
    ctx->pc = 0x117300u;
    SET_GPR_U32(ctx, 31, 0x117308u);
    ctx->pc = 0x117304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117300u;
    // 0x117304: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1158D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1158D8u, 0x117300u, 0x117308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117308u;
label_117308:
    // 0x117308: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x117308u;
    {
        const bool branch_taken_0x117308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117308u;
        // 0x11730c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117308) {
            ctx->pc = 0x117394u;
            goto label_117394;
        }
    }
    ctx->pc = 0x117310u;
    // 0x117310: 0x8e0f0068  lw          $t7, 0x68($s0)
    ctx->pc = 0x117310u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x117314: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x117314u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x117318: 0x1f27818  mult        $t7, $t7, $s2
    ctx->pc = 0x117318u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11731c: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x11731cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x117320: 0x85ed03ac  lh          $t5, 0x3AC($t7)
    ctx->pc = 0x117320u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 940)));
    // 0x117324: 0x11ae001b  beq         $t5, $t6, . + 4 + (0x1B << 2)
    ctx->pc = 0x117324u;
    {
        const bool branch_taken_0x117324 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x117328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117324u;
        // 0x117328: 0x240e0003  addiu       $t6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117324) {
            ctx->pc = 0x117394u;
            goto label_117394;
        }
    }
    ctx->pc = 0x11732Cu;
    // 0x11732c: 0x8e0f0064  lw          $t7, 0x64($s0)
    ctx->pc = 0x11732cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x117330: 0x1f27818  mult        $t7, $t7, $s2
    ctx->pc = 0x117330u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x117334: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x117334u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x117338: 0x8ded030c  lw          $t5, 0x30C($t7)
    ctx->pc = 0x117338u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 780)));
    // 0x11733c: 0x51ae0016  beql        $t5, $t6, . + 4 + (0x16 << 2)
    ctx->pc = 0x11733Cu;
    {
        const bool branch_taken_0x11733c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        if (branch_taken_0x11733c) {
            ctx->pc = 0x117340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11733Cu;
            // 0x117340: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117398u;
            goto label_117398;
        }
    }
    ctx->pc = 0x117344u;
    // 0x117344: 0x8e8e0178  lw          $t6, 0x178($s4)
    ctx->pc = 0x117344u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 376)));
    // 0x117348: 0x25cffffe  addiu       $t7, $t6, -0x2
    ctx->pc = 0x117348u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967294));
    // 0x11734c: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x11734cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x117350: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x117350u;
    {
        const bool branch_taken_0x117350 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x117350) {
            ctx->pc = 0x117354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117350u;
            // 0x117354: 0x928f0300  lbu         $t7, 0x300($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 768)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11736Cu;
            goto label_11736c;
        }
    }
    ctx->pc = 0x117358u;
    // 0x117358: 0x25cffff8  addiu       $t7, $t6, -0x8
    ctx->pc = 0x117358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967288));
    // 0x11735c: 0x2def0004  sltiu       $t7, $t7, 0x4
    ctx->pc = 0x11735cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x117360: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x117360u;
    {
        const bool branch_taken_0x117360 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x117360) {
            ctx->pc = 0x117364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117360u;
            // 0x117364: 0x8e6e0178  lw          $t6, 0x178($s3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117378u;
            goto label_117378;
        }
    }
    ctx->pc = 0x117368u;
    // 0x117368: 0x928f0300  lbu         $t7, 0x300($s4)
    ctx->pc = 0x117368u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 768)));
label_11736c:
    // 0x11736c: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x11736Cu;
    {
        const bool branch_taken_0x11736c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x117370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11736Cu;
        // 0x117370: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11736c) {
            ctx->pc = 0x117394u;
            goto label_117394;
        }
    }
    ctx->pc = 0x117374u;
    // 0x117374: 0x8e6e0178  lw          $t6, 0x178($s3)
    ctx->pc = 0x117374u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_117378:
    // 0x117378: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x117378u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11737c: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11737Cu;
    {
        const bool branch_taken_0x11737c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x117380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11737Cu;
        // 0x117380: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11737c) {
            ctx->pc = 0x117394u;
            goto label_117394;
        }
    }
    ctx->pc = 0x117384u;
    // 0x117384: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117388: 0xc045cf0  jal         func_1173C0
    ctx->pc = 0x117388u;
    SET_GPR_U32(ctx, 31, 0x117390u);
    ctx->pc = 0x11738Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117388u;
    // 0x11738c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1173C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1173C0u, 0x117388u, 0x117390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117390u;
label_117390:
    // 0x117390: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x117390u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_117394:
    // 0x117394: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117394u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_117398:
    // 0x117398: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x117398u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11739c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11739cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1173a0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1173a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1173a4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1173a4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1173a8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1173a8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1173ac: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1173acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1173b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1173B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1173B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173B0u;
        // 0x1173b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1173B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1173B8u;
label_1173b8:
    // 0x1173b8: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1173B8u;
    {
        const bool branch_taken_0x1173b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1173BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173B8u;
        // 0x1173bc: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1173b8) {
            ctx->pc = 0x117394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_117394;
        }
    }
    ctx->pc = 0x1173C0u;
}
