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

// Function: sub_001F11B0
// Address: 0x1f11b0 - 0x1f1328
void sub_001F11B0_0x1f11b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F11B0_0x1f11b0");
#endif

    switch (ctx->pc) {
        case 0x1f11f0u: goto label_1f11f0;
        case 0x1f1210u: goto label_1f1210;
        case 0x1f1274u: goto label_1f1274;
        case 0x1f128cu: goto label_1f128c;
        case 0x1f12a0u: goto label_1f12a0;
        case 0x1f12acu: goto label_1f12ac;
        case 0x1f12bcu: goto label_1f12bc;
        case 0x1f12d8u: goto label_1f12d8;
        case 0x1f12f4u: goto label_1f12f4;
        case 0x1f12f8u: goto label_1f12f8;
        case 0x1f12fcu: goto label_1f12fc;
        case 0x1f1310u: goto label_1f1310;
        case 0x1f1320u: goto label_1f1320;
        default: break;
    }

    ctx->pc = 0x1f11b0u;

    // 0x1f11b0: 0x240f002e  addiu       $t7, $zero, 0x2E
    ctx->pc = 0x1f11b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1f11b4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f11b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f11b8: 0xa08f0008  sb          $t7, 0x8($a0)
    ctx->pc = 0x1f11b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 15));
    // 0x1f11bc: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f11bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f11c0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f11c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f11c4: 0x240f002c  addiu       $t7, $zero, 0x2C
    ctx->pc = 0x1f11c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x1f11c8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1f11c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1f11cc: 0xa08f0009  sb          $t7, 0x9($a0)
    ctx->pc = 0x1f11ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 15));
    // 0x1f11d0: 0x25d13bb8  addiu       $s1, $t6, 0x3BB8
    ctx->pc = 0x1f11d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 15288));
    // 0x1f11d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f11d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f11d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f11d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f11dc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1f11dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1f11e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f11e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f11e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f11e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f11e8: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1F11E8u;
    SET_GPR_U32(ctx, 31, 0x1F11F0u);
    ctx->pc = 0x1F11ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F11E8u;
    // 0x1f11ec: 0x2653000c  addiu       $s3, $s2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1F11E8u, 0x1F11F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F11F0u;
label_1f11f0:
    // 0x1f11f0: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f11f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f11f4: 0x8dcf7194  lw          $t7, 0x7194($t6)
    ctx->pc = 0x1f11f4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x377194u));
    // 0x1f11f8: 0x1e2782b  sltu        $t7, $t7, $v0
    ctx->pc = 0x1f11f8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f11fc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F11FCu;
    {
        const bool branch_taken_0x1f11fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F11FCu;
        // 0x1f1200: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f11fc) {
            ctx->pc = 0x1F1210u;
            goto label_1f1210;
        }
    }
    ctx->pc = 0x1F1204u;
    // 0x1f1204: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1f1204u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1f1208: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x1F1208u;
    SET_GPR_U32(ctx, 31, 0x1F1210u);
    ctx->pc = 0x1F120Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1208u;
    // 0x1f120c: 0x24843bc0  addiu       $a0, $a0, 0x3BC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x1F1208u, 0x1F1210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1210u;
label_1f1210:
    // 0x1f1210: 0x8e4e000c  lw          $t6, 0xC($s2)
    ctx->pc = 0x1f1210u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1f1214: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x1f1214u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x1f1218: 0x1de0000b  bgtz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F1218u;
    {
        const bool branch_taken_0x1f1218 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1F121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1218u;
        // 0x1f121c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1218) {
            ctx->pc = 0x1F1248u;
            goto label_1f1248;
        }
    }
    ctx->pc = 0x1F1220u;
    // 0x1f1220: 0x22e782b  sltu        $t7, $s1, $t6
    ctx->pc = 0x1f1220u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1f1224: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1f1224u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1f1228: 0x55e00008  bnel        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F1228u;
    {
        const bool branch_taken_0x1f1228 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1228) {
            ctx->pc = 0x1F122Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1228u;
            // 0x1f122c: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F124Cu;
            goto label_1f124c;
        }
    }
    ctx->pc = 0x1F1230u;
    // 0x1f1230: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x1f1230u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x1f1234: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1f1234u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f1238: 0x1f1782b  sltu        $t7, $t7, $s1
    ctx->pc = 0x1f1238u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1f123c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1f123cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1f1240: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1240u;
    {
        const bool branch_taken_0x1f1240 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1240u;
        // 0x1f1244: 0x31af00ff  andi        $t7, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1240) {
            ctx->pc = 0x1F1250u;
            goto label_1f1250;
        }
    }
    ctx->pc = 0x1F1248u;
label_1f1248:
    // 0x1f1248: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1f1248u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f124c:
    // 0x1f124c: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x1f124cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_1f1250:
    // 0x1f1250: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x1F1250u;
    {
        const bool branch_taken_0x1f1250 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1250u;
        // 0x1f1254: 0x2114021  addu        $t0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1250) {
            ctx->pc = 0x1F12D8u;
            goto label_1f12d8;
        }
    }
    ctx->pc = 0x1F1258u;
    // 0x1f1258: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1f1258u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f125c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f125cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1260: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1f1260u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1264: 0x8ccffff4  lw          $t7, -0xC($a2)
    ctx->pc = 0x1f1264u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967284)));
    // 0x1f1268: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1f1268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f126c: 0xc09444e  jal         func_251138
    ctx->pc = 0x1F126Cu;
    SET_GPR_U32(ctx, 31, 0x1F1274u);
    ctx->pc = 0x1F1270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F126Cu;
    // 0x1f1270: 0xcf3021  addu        $a2, $a2, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251138u, 0x1F126Cu, 0x1F1274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1274u;
label_1f1274:
    // 0x1f1274: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1f1274u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1f1278: 0x26510010  addiu       $s1, $s2, 0x10
    ctx->pc = 0x1f1278u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1f127c: 0x26103bd8  addiu       $s0, $s0, 0x3BD8
    ctx->pc = 0x1f127cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15320));
    // 0x1f1280: 0x26520014  addiu       $s2, $s2, 0x14
    ctx->pc = 0x1f1280u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x1f1284: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1F1284u;
    SET_GPR_U32(ctx, 31, 0x1F128Cu);
    ctx->pc = 0x1F1288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1284u;
    // 0x1f1288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1F1284u, 0x1F128Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F128Cu;
label_1f128c:
    // 0x1f128c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f128cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1290: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f1290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1294: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f1294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1298: 0xc093790  jal         func_24DE40
    ctx->pc = 0x1F1298u;
    SET_GPR_U32(ctx, 31, 0x1F12A0u);
    ctx->pc = 0x1F129Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1298u;
    // 0x1f129c: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DE40u, 0x1F1298u, 0x1F12A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F12A0u;
label_1f12a0:
    // 0x1f12a0: 0x26103be0  addiu       $s0, $s0, 0x3BE0
    ctx->pc = 0x1f12a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15328));
    // 0x1f12a4: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1F12A4u;
    SET_GPR_U32(ctx, 31, 0x1F12ACu);
    ctx->pc = 0x1F12A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F12A4u;
    // 0x1f12a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1F12A4u, 0x1F12ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F12ACu;
label_1f12ac:
    // 0x1f12ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f12acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f12b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f12b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f12b4: 0xc093790  jal         func_24DE40
    ctx->pc = 0x1F12B4u;
    SET_GPR_U32(ctx, 31, 0x1F12BCu);
    ctx->pc = 0x1F12B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F12B4u;
    // 0x1f12b8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DE40u, 0x1F12B4u, 0x1F12BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F12BCu;
label_1f12bc:
    // 0x1f12bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f12bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f12c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f12c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f12c4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f12c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f12c8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1f12c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f12cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f12ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f12d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F12D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F12D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F12D0u;
        // 0x1f12d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F12D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F12D8u;
label_1f12d8:
    // 0x1f12d8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1f12d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f12dc: 0x2247023  subu        $t6, $s1, $a0
    ctx->pc = 0x1f12dcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1f12e0: 0x1d0782b  sltu        $t7, $t6, $s0
    ctx->pc = 0x1f12e0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1f12e4: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F12E4u;
    {
        const bool branch_taken_0x1f12e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F12E4u;
        // 0x1f12e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f12e4) {
            ctx->pc = 0x1F1310u;
            goto label_1f1310;
        }
    }
    ctx->pc = 0x1F12ECu;
    // 0x1f12ec: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1F12ECu;
    SET_GPR_U32(ctx, 31, 0x1F12F4u);
    ctx->pc = 0x1F12F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F12ECu;
    // 0x1f12f0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1F12ECu, 0x1F12F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F12F4u;
label_1f12f4:
    // 0x1f12f4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1f12f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1f12f8:
    // 0x1f12f8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f12f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_1f12fc:
    // 0x1f12fc: 0xac90fff4  sw          $s0, -0xC($a0)
    ctx->pc = 0x1f12fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967284), GPR_U32(ctx, 16));
    // 0x1f1300: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x1f1300u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 29080)));
    // 0x1f1304: 0x907021  addu        $t6, $a0, $s0
    ctx->pc = 0x1f1304u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1f1308: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1F1308u;
    {
        const bool branch_taken_0x1f1308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1308u;
        // 0x1f130c: 0xa1cd0000  sb          $t5, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1308) {
            ctx->pc = 0x1F1274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1274;
        }
    }
    ctx->pc = 0x1F1310u;
label_1f1310:
    // 0x1f1310: 0x11c0fffa  beqz        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F1310u;
    {
        const bool branch_taken_0x1f1310 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1310u;
        // 0x1f1314: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1310) {
            ctx->pc = 0x1F12FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f12fc;
        }
    }
    ctx->pc = 0x1F1318u;
    // 0x1f1318: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x1F1318u;
    SET_GPR_U32(ctx, 31, 0x1F1320u);
    ctx->pc = 0x1F131Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1318u;
    // 0x1f131c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x1F1318u, 0x1F1320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1320u;
label_1f1320:
    // 0x1f1320: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1F1320u;
    {
        const bool branch_taken_0x1f1320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1320u;
        // 0x1f1324: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1320) {
            ctx->pc = 0x1F12F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f12f8;
        }
    }
    ctx->pc = 0x1F1328u;
}
