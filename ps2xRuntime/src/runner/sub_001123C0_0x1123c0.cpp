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

// Function: sub_001123C0
// Address: 0x1123c0 - 0x112978
void sub_001123C0_0x1123c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001123C0_0x1123c0");
#endif

    switch (ctx->pc) {
        case 0x112430u: goto label_112430;
        case 0x112444u: goto label_112444;
        case 0x11246cu: goto label_11246c;
        case 0x112480u: goto label_112480;
        case 0x1124a8u: goto label_1124a8;
        case 0x1124bcu: goto label_1124bc;
        case 0x1124e4u: goto label_1124e4;
        case 0x1124f4u: goto label_1124f4;
        case 0x11251cu: goto label_11251c;
        case 0x11252cu: goto label_11252c;
        case 0x112538u: goto label_112538;
        case 0x112548u: goto label_112548;
        case 0x112558u: goto label_112558;
        case 0x112568u: goto label_112568;
        case 0x112578u: goto label_112578;
        case 0x112588u: goto label_112588;
        case 0x1125c0u: goto label_1125c0;
        case 0x1125d4u: goto label_1125d4;
        case 0x1125e0u: goto label_1125e0;
        case 0x112674u: goto label_112674;
        case 0x11271cu: goto label_11271c;
        case 0x112740u: goto label_112740;
        case 0x112770u: goto label_112770;
        case 0x112780u: goto label_112780;
        case 0x112794u: goto label_112794;
        case 0x1127a8u: goto label_1127a8;
        case 0x1127ccu: goto label_1127cc;
        case 0x112834u: goto label_112834;
        case 0x11284cu: goto label_11284c;
        case 0x11286cu: goto label_11286c;
        case 0x11289cu: goto label_11289c;
        case 0x1128c8u: goto label_1128c8;
        case 0x1128f8u: goto label_1128f8;
        case 0x112900u: goto label_112900;
        case 0x112908u: goto label_112908;
        case 0x112914u: goto label_112914;
        case 0x11291cu: goto label_11291c;
        case 0x112924u: goto label_112924;
        case 0x11292cu: goto label_11292c;
        case 0x112934u: goto label_112934;
        case 0x11293cu: goto label_11293c;
        case 0x112944u: goto label_112944;
        case 0x11294cu: goto label_11294c;
        case 0x112954u: goto label_112954;
        case 0x11295cu: goto label_11295c;
        case 0x112964u: goto label_112964;
        case 0x11296cu: goto label_11296c;
        default: break;
    }

    ctx->pc = 0x1123c0u;

    // 0x1123c0: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1123c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1123c4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1123c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1123c8: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x1123c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1123cc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1123ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1123d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1123d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1123d4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1123d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1123d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1123d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1123dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1123dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1123e0: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1123e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1123e4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1123e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1123e8: 0x25f200c0  addiu       $s2, $t7, 0xC0
    ctx->pc = 0x1123e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x1123ec: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1123ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1123f0: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1123f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1123f4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1123f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1123f8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1123f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1123fc: 0xade500c0  sw          $a1, 0xC0($t7)
    ctx->pc = 0x1123fcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 192), GPR_U32(ctx, 5));
    // 0x112400: 0xa24604ac  sb          $a2, 0x4AC($s2)
    ctx->pc = 0x112400u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1196), (uint8_t)GPR_U32(ctx, 6));
    // 0x112404: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x112404u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x112408: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x112408u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x11240c: 0x11c00157  beqz        $t6, . + 4 + (0x157 << 2)
    ctx->pc = 0x11240Cu;
    {
        const bool branch_taken_0x11240c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x112410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11240Cu;
        // 0x112410: 0x8e4c0004  lw          $t4, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11240c) {
            ctx->pc = 0x11296Cu;
            goto label_11296c;
        }
    }
    ctx->pc = 0x112414u;
    // 0x112414: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x112414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x112418: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x112418u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11241c: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11241Cu;
    {
        const bool branch_taken_0x11241c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11241c) {
            ctx->pc = 0x112420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11241Cu;
            // 0x112420: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112430u;
            goto label_112430;
        }
    }
    ctx->pc = 0x112424u;
    // 0x112424: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x112424u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x112428: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x112428u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x11242c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x11242cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_112430:
    // 0x112430: 0x11c0014c  beqz        $t6, . + 4 + (0x14C << 2)
    ctx->pc = 0x112430u;
    {
        const bool branch_taken_0x112430 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x112434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112430u;
        // 0x112434: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112430) {
            ctx->pc = 0x112964u;
            goto label_112964;
        }
    }
    ctx->pc = 0x112438u;
    // 0x112438: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x112438u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11243c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11243cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x112440: 0x25e50008  addiu       $a1, $t7, 0x8
    ctx->pc = 0x112440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_112444:
    // 0x112444: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x112444u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x112448: 0x11c00144  beqz        $t6, . + 4 + (0x144 << 2)
    ctx->pc = 0x112448u;
    {
        const bool branch_taken_0x112448 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112448u;
        // 0x11244c: 0x8e4c0008  lw          $t4, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112448) {
            ctx->pc = 0x11295Cu;
            goto label_11295c;
        }
    }
    ctx->pc = 0x112450u;
    // 0x112450: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x112450u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x112454: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x112454u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x112458: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x112458u;
    {
        const bool branch_taken_0x112458 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x112458) {
            ctx->pc = 0x11245Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112458u;
            // 0x11245c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11246Cu;
            goto label_11246c;
        }
    }
    ctx->pc = 0x112460u;
    // 0x112460: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x112460u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x112464: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x112464u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x112468: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x112468u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11246c:
    // 0x11246c: 0x11c00139  beqz        $t6, . + 4 + (0x139 << 2)
    ctx->pc = 0x11246Cu;
    {
        const bool branch_taken_0x11246c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x112470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11246Cu;
        // 0x112470: 0x240f0048  addiu       $t7, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11246c) {
            ctx->pc = 0x112954u;
            goto label_112954;
        }
    }
    ctx->pc = 0x112474u;
    // 0x112474: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x112474u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x112478: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x112478u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x11247c: 0x25f60004  addiu       $s6, $t7, 0x4
    ctx->pc = 0x11247cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_112480:
    // 0x112480: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x112480u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x112484: 0x11c00131  beqz        $t6, . + 4 + (0x131 << 2)
    ctx->pc = 0x112484u;
    {
        const bool branch_taken_0x112484 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x112488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112484u;
        // 0x112488: 0x8e4c000c  lw          $t4, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112484) {
            ctx->pc = 0x11294Cu;
            goto label_11294c;
        }
    }
    ctx->pc = 0x11248Cu;
    // 0x11248c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11248cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x112490: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x112490u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x112494: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x112494u;
    {
        const bool branch_taken_0x112494 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x112494) {
            ctx->pc = 0x112498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112494u;
            // 0x112498: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1124A8u;
            goto label_1124a8;
        }
    }
    ctx->pc = 0x11249Cu;
    // 0x11249c: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x11249cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1124a0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x1124a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
    // 0x1124a4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1124a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1124a8:
    // 0x1124a8: 0x11c00126  beqz        $t6, . + 4 + (0x126 << 2)
    ctx->pc = 0x1124A8u;
    {
        const bool branch_taken_0x1124a8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1124ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1124A8u;
        // 0x1124ac: 0x240f005c  addiu       $t7, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1124a8) {
            ctx->pc = 0x112944u;
            goto label_112944;
        }
    }
    ctx->pc = 0x1124B0u;
    // 0x1124b0: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x1124b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1124b4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1124b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1124b8: 0x25f50004  addiu       $s5, $t7, 0x4
    ctx->pc = 0x1124b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1124bc:
    // 0x1124bc: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x1124bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1124c0: 0x11c0011e  beqz        $t6, . + 4 + (0x11E << 2)
    ctx->pc = 0x1124C0u;
    {
        const bool branch_taken_0x1124c0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1124C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1124C0u;
        // 0x1124c4: 0x8cac007c  lw          $t4, 0x7C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1124c0) {
            ctx->pc = 0x11293Cu;
            goto label_11293c;
        }
    }
    ctx->pc = 0x1124C8u;
    // 0x1124c8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1124c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1124cc: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1124ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1124d0: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1124D0u;
    {
        const bool branch_taken_0x1124d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1124d0) {
            ctx->pc = 0x1124D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1124D0u;
            // 0x1124d4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1124E4u;
            goto label_1124e4;
        }
    }
    ctx->pc = 0x1124D8u;
    // 0x1124d8: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1124d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1124dc: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1124dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1124e0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1124e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1124e4:
    // 0x1124e4: 0x11c00113  beqz        $t6, . + 4 + (0x113 << 2)
    ctx->pc = 0x1124E4u;
    {
        const bool branch_taken_0x1124e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1124E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1124E4u;
        // 0x1124e8: 0xc79c0  sll         $t7, $t4, 7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1124e4) {
            ctx->pc = 0x112934u;
            goto label_112934;
        }
    }
    ctx->pc = 0x1124ECu;
    // 0x1124ec: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1124ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1124f0: 0x25f30004  addiu       $s3, $t7, 0x4
    ctx->pc = 0x1124f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1124f4:
    // 0x1124f4: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x1124f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1124f8: 0x11c0010c  beqz        $t6, . + 4 + (0x10C << 2)
    ctx->pc = 0x1124F8u;
    {
        const bool branch_taken_0x1124f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1124FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1124F8u;
        // 0x1124fc: 0x8cad0080  lw          $t5, 0x80($a1) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1124f8) {
            ctx->pc = 0x11292Cu;
            goto label_11292c;
        }
    }
    ctx->pc = 0x112500u;
    // 0x112500: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x112500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x112504: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x112504u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x112508: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x112508u;
    {
        const bool branch_taken_0x112508 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x112508) {
            ctx->pc = 0x11250Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112508u;
            // 0x11250c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11251Cu;
            goto label_11251c;
        }
    }
    ctx->pc = 0x112510u;
    // 0x112510: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x112510u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x112514: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x112514u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x112518: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x112518u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11251c:
    // 0x11251c: 0x11c00101  beqz        $t6, . + 4 + (0x101 << 2)
    ctx->pc = 0x11251Cu;
    {
        const bool branch_taken_0x11251c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x112520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11251Cu;
        // 0x112520: 0xd79c0  sll         $t7, $t5, 7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11251c) {
            ctx->pc = 0x112924u;
            goto label_112924;
        }
    }
    ctx->pc = 0x112524u;
    // 0x112524: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x112524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x112528: 0x25f00004  addiu       $s0, $t7, 0x4
    ctx->pc = 0x112528u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_11252c:
    // 0x11252c: 0x2644001c  addiu       $a0, $s2, 0x1C
    ctx->pc = 0x11252cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x112530: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x112530u;
    SET_GPR_U32(ctx, 31, 0x112538u);
    ctx->pc = 0x112534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112530u;
    // 0x112534: 0x24060130  addiu       $a2, $zero, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x112530u, 0x112538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112538u;
label_112538:
    // 0x112538: 0x2644014c  addiu       $a0, $s2, 0x14C
    ctx->pc = 0x112538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 332));
    // 0x11253c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x11253cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112540: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x112540u;
    SET_GPR_U32(ctx, 31, 0x112548u);
    ctx->pc = 0x112544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112540u;
    // 0x112544: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x112540u, 0x112548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112548u;
label_112548:
    // 0x112548: 0x26440194  addiu       $a0, $s2, 0x194
    ctx->pc = 0x112548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 404));
    // 0x11254c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x11254cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112550: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x112550u;
    SET_GPR_U32(ctx, 31, 0x112558u);
    ctx->pc = 0x112554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112550u;
    // 0x112554: 0x2406005c  addiu       $a2, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x112550u, 0x112558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112558u;
label_112558:
    // 0x112558: 0x26440308  addiu       $a0, $s2, 0x308
    ctx->pc = 0x112558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 776));
    // 0x11255c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11255cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112560: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x112560u;
    SET_GPR_U32(ctx, 31, 0x112568u);
    ctx->pc = 0x112564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112560u;
    // 0x112564: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x112560u, 0x112568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112568u;
label_112568:
    // 0x112568: 0x26440388  addiu       $a0, $s2, 0x388
    ctx->pc = 0x112568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 904));
    // 0x11256c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11256cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112570: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x112570u;
    SET_GPR_U32(ctx, 31, 0x112578u);
    ctx->pc = 0x112574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112570u;
    // 0x112574: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x112570u, 0x112578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112578u;
label_112578:
    // 0x112578: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x112578u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x11257c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11257cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112580: 0xc044858  jal         func_112160
    ctx->pc = 0x112580u;
    SET_GPR_U32(ctx, 31, 0x112588u);
    ctx->pc = 0x112584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112580u;
    // 0x112584: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112160u, 0x112580u, 0x112588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112588u;
label_112588:
    // 0x112588: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x112588u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11258c: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x11258cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x112590: 0x28f7818  mult        $t7, $s4, $t7
    ctx->pc = 0x112590u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x112594: 0x8dce0004  lw          $t6, 0x4($t6)
    ctx->pc = 0x112594u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x112598: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x112598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11259c: 0x11c000df  beqz        $t6, . + 4 + (0xDF << 2)
    ctx->pc = 0x11259Cu;
    {
        const bool branch_taken_0x11259c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1125A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11259Cu;
        // 0x1125a0: 0x8ded00d0  lw          $t5, 0xD0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11259c) {
            ctx->pc = 0x11291Cu;
            goto label_11291c;
        }
    }
    ctx->pc = 0x1125A4u;
    // 0x1125a4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1125a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1125a8: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1125a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1125ac: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1125ACu;
    {
        const bool branch_taken_0x1125ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1125ac) {
            ctx->pc = 0x1125B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1125ACu;
            // 0x1125b0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1125C0u;
            goto label_1125c0;
        }
    }
    ctx->pc = 0x1125B4u;
    // 0x1125b4: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1125b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1125b8: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x1125b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x1125bc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1125bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1125c0:
    // 0x1125c0: 0x11c000d4  beqz        $t6, . + 4 + (0xD4 << 2)
    ctx->pc = 0x1125C0u;
    {
        const bool branch_taken_0x1125c0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1125C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1125C0u;
        // 0x1125c4: 0x240f00a4  addiu       $t7, $zero, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1125c0) {
            ctx->pc = 0x112914u;
            goto label_112914;
        }
    }
    ctx->pc = 0x1125C8u;
    // 0x1125c8: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x1125c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1125cc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1125ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1125d0: 0x25e50004  addiu       $a1, $t7, 0x4
    ctx->pc = 0x1125d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1125d4:
    // 0x1125d4: 0x26440408  addiu       $a0, $s2, 0x408
    ctx->pc = 0x1125d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1032));
    // 0x1125d8: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1125D8u;
    SET_GPR_U32(ctx, 31, 0x1125E0u);
    ctx->pc = 0x1125DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1125D8u;
    // 0x1125dc: 0x240600a4  addiu       $a2, $zero, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1125D8u, 0x1125E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1125E0u;
label_1125e0:
    // 0x1125e0: 0x8e4f0060  lw          $t7, 0x60($s2)
    ctx->pc = 0x1125e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x1125e4: 0x8e4e0158  lw          $t6, 0x158($s2)
    ctx->pc = 0x1125e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 344)));
    // 0x1125e8: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1125e8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1125ec: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1125ECu;
    {
        const bool branch_taken_0x1125ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1125ec) {
            ctx->pc = 0x1125F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1125ECu;
            // 0x1125f0: 0xae4e0060  sw          $t6, 0x60($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1125F4u;
            goto label_1125f4;
        }
    }
    ctx->pc = 0x1125F4u;
label_1125f4:
    // 0x1125f4: 0x8e4f0070  lw          $t7, 0x70($s2)
    ctx->pc = 0x1125f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x1125f8: 0x8e4e015c  lw          $t6, 0x15C($s2)
    ctx->pc = 0x1125f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 348)));
    // 0x1125fc: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1125fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x112600: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x112600u;
    {
        const bool branch_taken_0x112600 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x112600) {
            ctx->pc = 0x112604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112600u;
            // 0x112604: 0xae4e0070  sw          $t6, 0x70($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 112), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112608u;
            goto label_112608;
        }
    }
    ctx->pc = 0x112608u;
label_112608:
    // 0x112608: 0x8e4f0080  lw          $t7, 0x80($s2)
    ctx->pc = 0x112608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
    // 0x11260c: 0x8e4e0160  lw          $t6, 0x160($s2)
    ctx->pc = 0x11260cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 352)));
    // 0x112610: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x112610u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x112614: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x112614u;
    {
        const bool branch_taken_0x112614 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x112614) {
            ctx->pc = 0x112618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112614u;
            // 0x112618: 0xae4e0080  sw          $t6, 0x80($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 128), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11261Cu;
            goto label_11261c;
        }
    }
    ctx->pc = 0x11261Cu;
label_11261c:
    // 0x11261c: 0x8e4f004c  lw          $t7, 0x4C($s2)
    ctx->pc = 0x11261cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x112620: 0x8e4d0050  lw          $t5, 0x50($s2)
    ctx->pc = 0x112620u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x112624: 0x8e4c0164  lw          $t4, 0x164($s2)
    ctx->pc = 0x112624u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 356)));
    // 0x112628: 0x8e4b0168  lw          $t3, 0x168($s2)
    ctx->pc = 0x112628u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 360)));
    // 0x11262c: 0x8e4e0090  lw          $t6, 0x90($s2)
    ctx->pc = 0x11262cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x112630: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x112630u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x112634: 0x1ab6821  addu        $t5, $t5, $t3
    ctx->pc = 0x112634u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x112638: 0xae4f004c  sw          $t7, 0x4C($s2)
    ctx->pc = 0x112638u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 15));
    // 0x11263c: 0xae4d0050  sw          $t5, 0x50($s2)
    ctx->pc = 0x11263cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 13));
    // 0x112640: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x112640u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x112644: 0x1d27021  addu        $t6, $t6, $s2
    ctx->pc = 0x112644u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x112648: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x112648u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11264c: 0x8dcd0060  lw          $t5, 0x60($t6)
    ctx->pc = 0x11264cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
    // 0x112650: 0x55af0003  bnel        $t5, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x112650u;
    {
        const bool branch_taken_0x112650 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x112650) {
            ctx->pc = 0x112654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112650u;
            // 0x112654: 0xa24001f0  sb          $zero, 0x1F0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 496), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112660u;
            goto label_112660;
        }
    }
    ctx->pc = 0x112658u;
    // 0x112658: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x112658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11265c: 0xa24f01f0  sb          $t7, 0x1F0($s2)
    ctx->pc = 0x11265cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 496), (uint8_t)GPR_U32(ctx, 15));
label_112660:
    // 0x112660: 0x8e480050  lw          $t0, 0x50($s2)
    ctx->pc = 0x112660u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x112664: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x112664u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x112668: 0x264901f8  addiu       $t1, $s2, 0x1F8
    ctx->pc = 0x112668u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 504));
    // 0x11266c: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x11266cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112670: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x112670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_112674:
    // 0x112674: 0x107001a  div         $zero, $t0, $a3
    ctx->pc = 0x112674u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x112678: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x112678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11267c: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11267Cu;
    {
        const bool branch_taken_0x11267c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x11267c) {
            ctx->pc = 0x112680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11267Cu;
            // 0x112680: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x112684u;
            goto label_112684;
        }
    }
    ctx->pc = 0x112684u;
label_112684:
    // 0x112684: 0x8d4e0060  lw          $t6, 0x60($t2)
    ctx->pc = 0x112684u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 96)));
    // 0x112688: 0x8e2d000c  lw          $t5, 0xC($s1)
    ctx->pc = 0x112688u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x11268c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x11268cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x112690: 0x8d4c005c  lw          $t4, 0x5C($t2)
    ctx->pc = 0x112690u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 92)));
    // 0x112694: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x112694u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x112698: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x112698u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11269c: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x11269cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x1126a0: 0x5812  mflo        $t3
    ctx->pc = 0x1126a0u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x1126a4: 0x16c5821  addu        $t3, $t3, $t4
    ctx->pc = 0x1126a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x1126a8: 0x16f7818  mult        $t7, $t3, $t7
    ctx->pc = 0x1126a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1126ac: 0x25ed0003  addiu       $t5, $t7, 0x3
    ctx->pc = 0x1126acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x1126b0: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x1126b0u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1126b4: 0x1ae780b  movn        $t7, $t5, $t6
    ctx->pc = 0x1126b4u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
    // 0x1126b8: 0xf5883  sra         $t3, $t7, 2
    ctx->pc = 0x1126b8u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 15), 2));
    // 0x1126bc: 0xad2b0000  sw          $t3, 0x0($t1)
    ctx->pc = 0x1126bcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 11));
    // 0x1126c0: 0x4c1ffec  bgez        $a2, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1126C0u;
    {
        const bool branch_taken_0x1126c0 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1126C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1126C0u;
        // 0x1126c4: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1126c0) {
            ctx->pc = 0x112674u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112674;
        }
    }
    ctx->pc = 0x1126C8u;
    // 0x1126c8: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x1126c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1126cc: 0x10f001a  div         $zero, $t0, $t7
    ctx->pc = 0x1126ccu;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1126d0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1126D0u;
    {
        const bool branch_taken_0x1126d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1126d0) {
            ctx->pc = 0x1126D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1126D0u;
            // 0x1126d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1126D8u;
            goto label_1126d8;
        }
    }
    ctx->pc = 0x1126D8u;
label_1126d8:
    // 0x1126d8: 0x8e2e000c  lw          $t6, 0xC($s1)
    ctx->pc = 0x1126d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1126dc: 0x8e4d008c  lw          $t5, 0x8C($s2)
    ctx->pc = 0x1126dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x1126e0: 0x8e4a0048  lw          $t2, 0x48($s2)
    ctx->pc = 0x1126e0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x1126e4: 0x8e4b01a4  lw          $t3, 0x1A4($s2)
    ctx->pc = 0x1126e4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 420)));
    // 0x1126e8: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1126e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1126ec: 0x6012  mflo        $t4
    ctx->pc = 0x1126ecu;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1126f0: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x1126f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x1126f4: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x1126f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1126f8: 0x25ed0003  addiu       $t5, $t7, 0x3
    ctx->pc = 0x1126f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x1126fc: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x1126fcu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x112700: 0x1ae780b  movn        $t7, $t5, $t6
    ctx->pc = 0x112700u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
    // 0x112704: 0xf6083  sra         $t4, $t7, 2
    ctx->pc = 0x112704u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 15), 2));
    // 0x112708: 0x154b007f  bne         $t2, $t3, . + 4 + (0x7F << 2)
    ctx->pc = 0x112708u;
    {
        const bool branch_taken_0x112708 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 11));
        ctx->pc = 0x11270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112708u;
        // 0x11270c: 0xae4c0204  sw          $t4, 0x204($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 516), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112708) {
            ctx->pc = 0x112908u;
            goto label_112908;
        }
    }
    ctx->pc = 0x112710u;
    // 0x112710: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x112710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x112714: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x112714u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x112718: 0xae4e01f4  sw          $t6, 0x1F4($s2)
    ctx->pc = 0x112718u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 500), GPR_U32(ctx, 14));
label_11271c:
    // 0x11271c: 0x2a8f0002  slti        $t7, $s4, 0x2
    ctx->pc = 0x11271cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x112720: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x112720u;
    {
        const bool branch_taken_0x112720 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x112724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112720u;
        // 0x112724: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112720) {
            ctx->pc = 0x112740u;
            goto label_112740;
        }
    }
    ctx->pc = 0x112728u;
    // 0x112728: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x112728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x11272c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11272cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112730: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x112730u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112734: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x112734u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112738: 0xc05068c  jal         func_141A30
    ctx->pc = 0x112738u;
    SET_GPR_U32(ctx, 31, 0x112740u);
    ctx->pc = 0x11273Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112738u;
    // 0x11273c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x112738u, 0x112740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112740u;
label_112740:
    // 0x112740: 0x8e4f01a0  lw          $t7, 0x1A0($s2)
    ctx->pc = 0x112740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 416)));
    // 0x112744: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x112744u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x112748: 0x8e4d01f4  lw          $t5, 0x1F4($s2)
    ctx->pc = 0x112748u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 500)));
    // 0x11274c: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x11274cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112750: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x112750u;
    {
        const bool branch_taken_0x112750 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x112750) {
            ctx->pc = 0x112754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112750u;
            // 0x112754: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x112758u;
            goto label_112758;
        }
    }
    ctx->pc = 0x112758u;
label_112758:
    // 0x112758: 0x1ed7818  mult        $t7, $t7, $t5
    ctx->pc = 0x112758u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11275c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11275cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112760: 0x265102a0  addiu       $s1, $s2, 0x2A0
    ctx->pc = 0x112760u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 672));
    // 0x112764: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x112764u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x112768: 0x7812  mflo        $t7
    ctx->pc = 0x112768u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x11276c: 0xae4f0208  sw          $t7, 0x208($s2)
    ctx->pc = 0x11276cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 15));
label_112770:
    // 0x112770: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x112770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112774: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x112774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112778: 0xc045a86  jal         func_116A18
    ctx->pc = 0x112778u;
    SET_GPR_U32(ctx, 31, 0x112780u);
    ctx->pc = 0x11277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112778u;
    // 0x11277c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116A18u, 0x112778u, 0x112780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112780u;
label_112780:
    // 0x112780: 0xa222000c  sb          $v0, 0xC($s1)
    ctx->pc = 0x112780u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x112784: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x112784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112788: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x112788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11278c: 0xc045ac0  jal         func_116B00
    ctx->pc = 0x11278Cu;
    SET_GPR_U32(ctx, 31, 0x112794u);
    ctx->pc = 0x112790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11278Cu;
    // 0x112790: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116B00u, 0x11278Cu, 0x112794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112794u;
label_112794:
    // 0x112794: 0xa2220010  sb          $v0, 0x10($s1)
    ctx->pc = 0x112794u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x112798: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x112798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11279c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11279cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1127a0: 0xc045b0e  jal         func_116C38
    ctx->pc = 0x1127A0u;
    SET_GPR_U32(ctx, 31, 0x1127A8u);
    ctx->pc = 0x1127A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1127A0u;
    // 0x1127a4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116C38u, 0x1127A0u, 0x1127A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1127A8u;
label_1127a8:
    // 0x1127a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1127a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1127ac: 0xa2220014  sb          $v0, 0x14($s1)
    ctx->pc = 0x1127acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x1127b0: 0x2a0f0003  slti        $t7, $s0, 0x3
    ctx->pc = 0x1127b0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1127b4: 0x15e0ffee  bnez        $t7, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1127B4u;
    {
        const bool branch_taken_0x1127b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1127B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1127B4u;
        // 0x1127b8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1127b4) {
            ctx->pc = 0x112770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112770;
        }
    }
    ctx->pc = 0x1127BCu;
    // 0x1127bc: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x1127bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1127c0: 0x8e530174  lw          $s3, 0x174($s2)
    ctx->pc = 0x1127c0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
    // 0x1127c4: 0xc044828  jal         func_1120A0
    ctx->pc = 0x1127C4u;
    SET_GPR_U32(ctx, 31, 0x1127CCu);
    ctx->pc = 0x1127C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1127C4u;
    // 0x1127c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x1127C4u, 0x1127CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1127CCu;
label_1127cc:
    // 0x1127cc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1127CCu;
    {
        const bool branch_taken_0x1127cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1127D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1127CCu;
        // 0x1127d0: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1127cc) {
            ctx->pc = 0x1127DCu;
            goto label_1127dc;
        }
    }
    ctx->pc = 0x1127D4u;
    // 0x1127d4: 0x8e2f0040  lw          $t7, 0x40($s1)
    ctx->pc = 0x1127d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1127d8: 0xf502b  sltu        $t2, $zero, $t7
    ctx->pc = 0x1127d8u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1127dc:
    // 0x1127dc: 0x240d001c  addiu       $t5, $zero, 0x1C
    ctx->pc = 0x1127dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1127e0: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x1127e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1127e4: 0x26d6818  mult        $t5, $s3, $t5
    ctx->pc = 0x1127e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1127e8: 0xa60c0  sll         $t4, $t2, 3
    ctx->pc = 0x1127e8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1127ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1127ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1127f0: 0x240b0004  addiu       $t3, $zero, 0x4
    ctx->pc = 0x1127f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1127f4: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1127f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1127f8: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x1127f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1127fc: 0x8dee0068  lw          $t6, 0x68($t7)
    ctx->pc = 0x1127fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
    // 0x112800: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x112800u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x112804: 0xae4e02d0  sw          $t6, 0x2D0($s2)
    ctx->pc = 0x112804u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 720), GPR_U32(ctx, 14));
    // 0x112808: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x112808u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x11280c: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x11280cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x112810: 0x8dee006c  lw          $t6, 0x6C($t7)
    ctx->pc = 0x112810u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
    // 0x112814: 0xae4e02d4  sw          $t6, 0x2D4($s2)
    ctx->pc = 0x112814u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 724), GPR_U32(ctx, 14));
    // 0x112818: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x112818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x11281c: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x11281cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x112820: 0x8dae0070  lw          $t6, 0x70($t5)
    ctx->pc = 0x112820u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 112)));
    // 0x112824: 0xae4e02d8  sw          $t6, 0x2D8($s2)
    ctx->pc = 0x112824u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 728), GPR_U32(ctx, 14));
    // 0x112828: 0x8e2c000c  lw          $t4, 0xC($s1)
    ctx->pc = 0x112828u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x11282c: 0x258e0068  addiu       $t6, $t4, 0x68
    ctx->pc = 0x11282cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 104));
    // 0x112830: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x112830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_112834:
    // 0x112834: 0x11eb0032  beq         $t7, $t3, . + 4 + (0x32 << 2)
    ctx->pc = 0x112834u;
    {
        const bool branch_taken_0x112834 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 11));
        ctx->pc = 0x112838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112834u;
        // 0x112838: 0x25ce001c  addiu       $t6, $t6, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112834) {
            ctx->pc = 0x112900u;
            goto label_112900;
        }
    }
    ctx->pc = 0x11283Cu;
    // 0x11283c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11283cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x112840: 0x2a0f0018  slti        $t7, $s0, 0x18
    ctx->pc = 0x112840u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x112844: 0x55e0fffb  bnel        $t7, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x112844u;
    {
        const bool branch_taken_0x112844 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x112844) {
            ctx->pc = 0x112848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112844u;
            // 0x112848: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112834;
        }
    }
    ctx->pc = 0x11284Cu;
label_11284c:
    // 0x11284c: 0x660002a  bltz        $s3, . + 4 + (0x2A << 2)
    ctx->pc = 0x11284Cu;
    {
        const bool branch_taken_0x11284c = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x112850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11284Cu;
        // 0x112850: 0x240f001c  addiu       $t7, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11284c) {
            ctx->pc = 0x1128F8u;
            goto label_1128f8;
        }
    }
    ctx->pc = 0x112854u;
    // 0x112854: 0xa70c0  sll         $t6, $t2, 3
    ctx->pc = 0x112854u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x112858: 0x26f7818  mult        $t7, $s3, $t7
    ctx->pc = 0x112858u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11285c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11285cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x112860: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x112860u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x112864: 0x95ee0070  lhu         $t6, 0x70($t7)
    ctx->pc = 0x112864u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 112)));
    // 0x112868: 0xa64e02e0  sh          $t6, 0x2E0($s2)
    ctx->pc = 0x112868u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 736), (uint16_t)GPR_U32(ctx, 14));
label_11286c:
    // 0x11286c: 0x964e02e0  lhu         $t6, 0x2E0($s2)
    ctx->pc = 0x11286cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 736)));
    // 0x112870: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x112870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x112874: 0x8e4d004c  lw          $t5, 0x4C($s2)
    ctx->pc = 0x112874u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x112878: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x112878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11287c: 0xa64e02e2  sh          $t6, 0x2E2($s2)
    ctx->pc = 0x11287cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 738), (uint16_t)GPR_U32(ctx, 14));
    // 0x112880: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x112880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112884: 0xae4d0234  sw          $t5, 0x234($s2)
    ctx->pc = 0x112884u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 564), GPR_U32(ctx, 13));
    // 0x112888: 0xae4f025c  sw          $t7, 0x25C($s2)
    ctx->pc = 0x112888u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 604), GPR_U32(ctx, 15));
    // 0x11288c: 0xa2400258  sb          $zero, 0x258($s2)
    ctx->pc = 0x11288cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 600), (uint8_t)GPR_U32(ctx, 0));
    // 0x112890: 0xae4004e8  sw          $zero, 0x4E8($s2)
    ctx->pc = 0x112890u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1256), GPR_U32(ctx, 0));
    // 0x112894: 0xc045434  jal         func_1150D0
    ctx->pc = 0x112894u;
    SET_GPR_U32(ctx, 31, 0x11289Cu);
    ctx->pc = 0x112898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112894u;
    // 0x112898: 0xae40029c  sw          $zero, 0x29C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 668), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1150D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1150D0u, 0x112894u, 0x11289Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11289Cu;
label_11289c:
    // 0x11289c: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11289cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1128a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1128a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1128a4: 0x28f7818  mult        $t7, $s4, $t7
    ctx->pc = 0x1128a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1128a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1128a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1128ac: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1128acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1128b0: 0xade003b8  sw          $zero, 0x3B8($t7)
    ctx->pc = 0x1128b0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 952), GPR_U32(ctx, 0));
    // 0x1128b4: 0xade005c0  sw          $zero, 0x5C0($t7)
    ctx->pc = 0x1128b4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 1472), GPR_U32(ctx, 0));
    // 0x1128b8: 0xade005cc  sw          $zero, 0x5CC($t7)
    ctx->pc = 0x1128b8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 1484), GPR_U32(ctx, 0));
    // 0x1128bc: 0xade005d8  sw          $zero, 0x5D8($t7)
    ctx->pc = 0x1128bcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 1496), GPR_U32(ctx, 0));
    // 0x1128c0: 0xc044c70  jal         func_1131C0
    ctx->pc = 0x1128C0u;
    SET_GPR_U32(ctx, 31, 0x1128C8u);
    ctx->pc = 0x1128C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1128C0u;
    // 0x1128c4: 0xade005e4  sw          $zero, 0x5E4($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 1508), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1131C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1131C0u, 0x1128C0u, 0x1128C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1128C8u;
label_1128c8:
    // 0x1128c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1128c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1128cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1128ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1128d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1128d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1128d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1128d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1128d8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1128d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1128dc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1128dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1128e0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1128e0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1128e4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1128e4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1128e8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1128e8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1128ec: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1128ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1128f0: 0x8044bb2  j           func_112EC8
    ctx->pc = 0x1128F0u;
    ctx->pc = 0x1128F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1128F0u;
    // 0x1128f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112EC8u, 0x1128F0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1128F8u;
label_1128f8:
    // 0x1128f8: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1128F8u;
    {
        const bool branch_taken_0x1128f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1128FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1128F8u;
        // 0x1128fc: 0xa64002e0  sh          $zero, 0x2E0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 736), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1128f8) {
            ctx->pc = 0x11286Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11286c;
        }
    }
    ctx->pc = 0x112900u;
label_112900:
    // 0x112900: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x112900u;
    {
        const bool branch_taken_0x112900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112900u;
        // 0x112904: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112900) {
            ctx->pc = 0x11284Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11284c;
        }
    }
    ctx->pc = 0x112908u;
label_112908:
    // 0x112908: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x112908u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x11290c: 0x1000ff83  b           . + 4 + (-0x7D << 2)
    ctx->pc = 0x11290Cu;
    {
        const bool branch_taken_0x11290c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11290Cu;
        // 0x112910: 0xae4f01f4  sw          $t7, 0x1F4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 500), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11290c) {
            ctx->pc = 0x11271Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11271c;
        }
    }
    ctx->pc = 0x112914u;
label_112914:
    // 0x112914: 0x1000ff2f  b           . + 4 + (-0xD1 << 2)
    ctx->pc = 0x112914u;
    {
        const bool branch_taken_0x112914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112914u;
        // 0x112918: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112914) {
            ctx->pc = 0x1125D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1125d4;
        }
    }
    ctx->pc = 0x11291Cu;
label_11291c:
    // 0x11291c: 0x1000ff28  b           . + 4 + (-0xD8 << 2)
    ctx->pc = 0x11291Cu;
    {
        const bool branch_taken_0x11291c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11291Cu;
        // 0x112920: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11291c) {
            ctx->pc = 0x1125C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1125c0;
        }
    }
    ctx->pc = 0x112924u;
label_112924:
    // 0x112924: 0x1000ff01  b           . + 4 + (-0xFF << 2)
    ctx->pc = 0x112924u;
    {
        const bool branch_taken_0x112924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112924u;
        // 0x112928: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112924) {
            ctx->pc = 0x11252Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11252c;
        }
    }
    ctx->pc = 0x11292Cu;
label_11292c:
    // 0x11292c: 0x1000fefb  b           . + 4 + (-0x105 << 2)
    ctx->pc = 0x11292Cu;
    {
        const bool branch_taken_0x11292c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11292Cu;
        // 0x112930: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11292c) {
            ctx->pc = 0x11251Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11251c;
        }
    }
    ctx->pc = 0x112934u;
label_112934:
    // 0x112934: 0x1000feef  b           . + 4 + (-0x111 << 2)
    ctx->pc = 0x112934u;
    {
        const bool branch_taken_0x112934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112934u;
        // 0x112938: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112934) {
            ctx->pc = 0x1124F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1124f4;
        }
    }
    ctx->pc = 0x11293Cu;
label_11293c:
    // 0x11293c: 0x1000fee9  b           . + 4 + (-0x117 << 2)
    ctx->pc = 0x11293Cu;
    {
        const bool branch_taken_0x11293c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11293Cu;
        // 0x112940: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11293c) {
            ctx->pc = 0x1124E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1124e4;
        }
    }
    ctx->pc = 0x112944u;
label_112944:
    // 0x112944: 0x1000fedd  b           . + 4 + (-0x123 << 2)
    ctx->pc = 0x112944u;
    {
        const bool branch_taken_0x112944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112944u;
        // 0x112948: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112944) {
            ctx->pc = 0x1124BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1124bc;
        }
    }
    ctx->pc = 0x11294Cu;
label_11294c:
    // 0x11294c: 0x1000fed6  b           . + 4 + (-0x12A << 2)
    ctx->pc = 0x11294Cu;
    {
        const bool branch_taken_0x11294c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11294Cu;
        // 0x112950: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11294c) {
            ctx->pc = 0x1124A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1124a8;
        }
    }
    ctx->pc = 0x112954u;
label_112954:
    // 0x112954: 0x1000feca  b           . + 4 + (-0x136 << 2)
    ctx->pc = 0x112954u;
    {
        const bool branch_taken_0x112954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112954u;
        // 0x112958: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112954) {
            ctx->pc = 0x112480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112480;
        }
    }
    ctx->pc = 0x11295Cu;
label_11295c:
    // 0x11295c: 0x1000fec3  b           . + 4 + (-0x13D << 2)
    ctx->pc = 0x11295Cu;
    {
        const bool branch_taken_0x11295c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11295Cu;
        // 0x112960: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11295c) {
            ctx->pc = 0x11246Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11246c;
        }
    }
    ctx->pc = 0x112964u;
label_112964:
    // 0x112964: 0x1000feb7  b           . + 4 + (-0x149 << 2)
    ctx->pc = 0x112964u;
    {
        const bool branch_taken_0x112964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112964u;
        // 0x112968: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112964) {
            ctx->pc = 0x112444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112444;
        }
    }
    ctx->pc = 0x11296Cu;
label_11296c:
    // 0x11296c: 0x1000feb0  b           . + 4 + (-0x150 << 2)
    ctx->pc = 0x11296Cu;
    {
        const bool branch_taken_0x11296c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11296Cu;
        // 0x112970: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11296c) {
            ctx->pc = 0x112430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112430;
        }
    }
    ctx->pc = 0x112974u;
    // 0x112974: 0x0  nop
    ctx->pc = 0x112974u;
    // NOP
    ctx->pc = 0x112978u;
}
