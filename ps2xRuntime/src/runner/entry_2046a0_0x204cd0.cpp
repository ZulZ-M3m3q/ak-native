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

// Function: entry_2046a0
// Address: 0x2046a0 - 0x204cd0
void entry_2046a0_0x204cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_2046a0_0x204cd0");
#endif

    switch (ctx->pc) {
        case 0x2046bcu: goto label_2046bc;
        case 0x204728u: goto label_204728;
        case 0x20472cu: goto label_20472c;
        case 0x204748u: goto label_204748;
        case 0x204778u: goto label_204778;
        case 0x2047acu: goto label_2047ac;
        case 0x204804u: goto label_204804;
        case 0x204810u: goto label_204810;
        case 0x20485cu: goto label_20485c;
        case 0x204864u: goto label_204864;
        case 0x204868u: goto label_204868;
        case 0x204880u: goto label_204880;
        case 0x204884u: goto label_204884;
        case 0x2048b4u: goto label_2048b4;
        case 0x2048e8u: goto label_2048e8;
        case 0x204940u: goto label_204940;
        case 0x204970u: goto label_204970;
        case 0x2049a4u: goto label_2049a4;
        case 0x2049fcu: goto label_2049fc;
        case 0x204a40u: goto label_204a40;
        case 0x204a78u: goto label_204a78;
        case 0x204aacu: goto label_204aac;
        case 0x204b00u: goto label_204b00;
        case 0x204b34u: goto label_204b34;
        case 0x204b48u: goto label_204b48;
        case 0x204b9cu: goto label_204b9c;
        case 0x204bacu: goto label_204bac;
        case 0x204bb4u: goto label_204bb4;
        case 0x204bc0u: goto label_204bc0;
        case 0x204be8u: goto label_204be8;
        case 0x204becu: goto label_204bec;
        case 0x204bf8u: goto label_204bf8;
        case 0x204c2cu: goto label_204c2c;
        case 0x204c34u: goto label_204c34;
        case 0x204c40u: goto label_204c40;
        case 0x204c4cu: goto label_204c4c;
        case 0x204c68u: goto label_204c68;
        case 0x204c84u: goto label_204c84;
        case 0x204ca4u: goto label_204ca4;
        case 0x204cc0u: goto label_204cc0;
        default: break;
    }

    ctx->pc = 0x2046a0u;

    // 0x2046a0: 0x37de0010  ori         $fp, $fp, 0x10
    ctx->pc = 0x2046a0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)16);
    // 0x2046a4: 0x33cf0010  andi        $t7, $fp, 0x10
    ctx->pc = 0x2046a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)16);
    // 0x2046a8: 0x11e0017e  beqz        $t7, . + 4 + (0x17E << 2)
    ctx->pc = 0x2046A8u;
    {
        const bool branch_taken_0x2046a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2046ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2046A8u;
        // 0x2046ac: 0x8faf00ac  lw          $t7, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2046a8) {
            ctx->pc = 0x204CA4u;
            goto label_204ca4;
        }
    }
    ctx->pc = 0x2046B0u;
    // 0x2046b0: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x2046b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x2046b4: 0xdde20000  ld          $v0, 0x0($t7)
    ctx->pc = 0x2046b4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2046b8: 0xafae00ac  sw          $t6, 0xAC($sp)
    ctx->pc = 0x2046b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 14));
label_2046bc:
    // 0x2046bc: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2046BCu;
    {
        const bool branch_taken_0x2046bc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2046C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2046BCu;
        // 0x2046c0: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2046bc) {
            ctx->pc = 0x2046D4u;
            goto label_2046d4;
        }
    }
    ctx->pc = 0x2046C4u;
    // 0x2046c4: 0x240e002d  addiu       $t6, $zero, 0x2D
    ctx->pc = 0x2046c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2046c8: 0x2102f  dsubu       $v0, $zero, $v0
    ctx->pc = 0x2046c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
    // 0x2046cc: 0xa3ae0000  sb          $t6, 0x0($sp)
    ctx->pc = 0x2046ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x2046d0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x2046d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2046d4:
    // 0x2046d4: 0x6400003  bltz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2046D4u;
    {
        const bool branch_taken_0x2046d4 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x2046D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2046D4u;
        // 0x2046d8: 0xafb200b8  sw          $s2, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2046d4) {
            ctx->pc = 0x2046E4u;
            goto label_2046e4;
        }
    }
    ctx->pc = 0x2046DCu;
    // 0x2046dc: 0x240fff7f  addiu       $t7, $zero, -0x81
    ctx->pc = 0x2046dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x2046e0: 0x3cff024  and         $fp, $fp, $t7
    ctx->pc = 0x2046e0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & GPR_U64(ctx, 15));
label_2046e4:
    // 0x2046e4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2046E4u;
    {
        const bool branch_taken_0x2046e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2046E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2046E4u;
        // 0x2046e8: 0x27b60088  addiu       $s6, $sp, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2046e4) {
            ctx->pc = 0x2046F8u;
            goto label_2046f8;
        }
    }
    ctx->pc = 0x2046ECu;
    // 0x2046ec: 0x8faf00b8  lw          $t7, 0xB8($sp)
    ctx->pc = 0x2046ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x2046f0: 0x11e00164  beqz        $t7, . + 4 + (0x164 << 2)
    ctx->pc = 0x2046F0u;
    {
        const bool branch_taken_0x2046f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2046f0) {
            ctx->pc = 0x204C84u;
            goto label_204c84;
        }
    }
    ctx->pc = 0x2046F8u;
label_2046f8:
    // 0x2046f8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2046f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2046fc: 0x11cf014d  beq         $t6, $t7, . + 4 + (0x14D << 2)
    ctx->pc = 0x2046FCu;
    {
        const bool branch_taken_0x2046fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x204700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2046FCu;
        // 0x204700: 0x2c4f000a  sltiu       $t7, $v0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2046fc) {
            ctx->pc = 0x204C34u;
            goto label_204c34;
        }
    }
    ctx->pc = 0x204704u;
    // 0x204704: 0x11c0013d  beqz        $t6, . + 4 + (0x13D << 2)
    ctx->pc = 0x204704u;
    {
        const bool branch_taken_0x204704 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x204708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204704u;
        // 0x204708: 0x304f0007  andi        $t7, $v0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x204704) {
            ctx->pc = 0x204BFCu;
            goto label_204bfc;
        }
    }
    ctx->pc = 0x20470Cu;
    // 0x20470c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x20470cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x204710: 0x11cf012c  beq         $t6, $t7, . + 4 + (0x12C << 2)
    ctx->pc = 0x204710u;
    {
        const bool branch_taken_0x204710 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x204714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204710u;
        // 0x204714: 0x304f000f  andi        $t7, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x204710) {
            ctx->pc = 0x204BC4u;
            goto label_204bc4;
        }
    }
    ctx->pc = 0x204718u;
    // 0x204718: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x204718u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x20471c: 0x25f65490  addiu       $s6, $t7, 0x5490
    ctx->pc = 0x20471cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 21648));
    // 0x204720: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x204720u;
    SET_GPR_U32(ctx, 31, 0x204728u);
    ctx->pc = 0x204724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204720u;
    // 0x204724: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x204720u, 0x204728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204728u;
label_204728:
    // 0x204728: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x204728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
label_20472c:
    // 0x20472c: 0x8fb300bc  lw          $s3, 0xBC($sp)
    ctx->pc = 0x20472cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x204730: 0x8fad00b8  lw          $t5, 0xB8($sp)
    ctx->pc = 0x204730u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x204734: 0x93ae0000  lbu         $t6, 0x0($sp)
    ctx->pc = 0x204734u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204738: 0x26d782a  slt         $t7, $s3, $t5
    ctx->pc = 0x204738u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x20473c: 0x11c0011d  beqz        $t6, . + 4 + (0x11D << 2)
    ctx->pc = 0x20473Cu;
    {
        const bool branch_taken_0x20473c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x204740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20473Cu;
        // 0x204740: 0x1af980b  movn        $s3, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20473c) {
            ctx->pc = 0x204BB4u;
            goto label_204bb4;
        }
    }
    ctx->pc = 0x204744u;
    // 0x204744: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x204744u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_204748:
    // 0x204748: 0x33cf0084  andi        $t7, $fp, 0x84
    ctx->pc = 0x204748u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)132);
    // 0x20474c: 0x15e00030  bnez        $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x20474Cu;
    {
        const bool branch_taken_0x20474c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x204750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20474Cu;
        // 0x204750: 0xafaf00c4  sw          $t7, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20474c) {
            ctx->pc = 0x204810u;
            goto label_204810;
        }
    }
    ctx->pc = 0x204754u;
    // 0x204754: 0x8fad00b4  lw          $t5, 0xB4($sp)
    ctx->pc = 0x204754u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x204758: 0x1b38023  subu        $s0, $t5, $s3
    ctx->pc = 0x204758u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
    // 0x20475c: 0x1a00002c  blez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x20475Cu;
    {
        const bool branch_taken_0x20475c = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x204760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20475Cu;
        // 0x204760: 0x2a0f0011  slti        $t7, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20475c) {
            ctx->pc = 0x204810u;
            goto label_204810;
        }
    }
    ctx->pc = 0x204764u;
    // 0x204764: 0x15e00018  bnez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x204764u;
    {
        const bool branch_taken_0x204764 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x204768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204764u;
        // 0x204768: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204764) {
            ctx->pc = 0x2047C8u;
            goto label_2047c8;
        }
    }
    ctx->pc = 0x20476Cu;
    // 0x20476c: 0x24170010  addiu       $s7, $zero, 0x10
    ctx->pc = 0x20476cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x204770: 0x25f25470  addiu       $s2, $t7, 0x5470
    ctx->pc = 0x204770u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 21616));
    // 0x204774: 0xaeb70004  sw          $s7, 0x4($s5)
    ctx->pc = 0x204774u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 23));
label_204778:
    // 0x204778: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x204778u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x20477c: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x20477cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x204780: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x204780u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x204784: 0x26b50008  addiu       $s5, $s5, 0x8
    ctx->pc = 0x204784u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x204788: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x204788u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x20478c: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x20478cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x204790: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x204790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x204794: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x204794u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x204798: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x204798u;
    {
        const bool branch_taken_0x204798 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x20479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204798u;
        // 0x20479c: 0xafae0018  sw          $t6, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204798) {
            ctx->pc = 0x2047B4u;
            goto label_2047b4;
        }
    }
    ctx->pc = 0x2047A0u;
    // 0x2047a0: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x2047a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x2047a4: 0xc081092  jal         func_204248
    ctx->pc = 0x2047A4u;
    SET_GPR_U32(ctx, 31, 0x2047ACu);
    ctx->pc = 0x2047A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2047A4u;
    // 0x2047a8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204248u, 0x2047A4u, 0x2047ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2047ACu;
label_2047ac:
    // 0x2047ac: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2047ACu;
    {
        const bool branch_taken_0x2047ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2047B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2047ACu;
        // 0x2047b0: 0x27b50020  addiu       $s5, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2047ac) {
            ctx->pc = 0x204864u;
            goto label_204864;
        }
    }
    ctx->pc = 0x2047B4u;
label_2047b4:
    // 0x2047b4: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x2047b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x2047b8: 0x2a0f0011  slti        $t7, $s0, 0x11
    ctx->pc = 0x2047b8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x2047bc: 0x51e0ffee  beql        $t7, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2047BCu;
    {
        const bool branch_taken_0x2047bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2047bc) {
            ctx->pc = 0x2047C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2047BCu;
            // 0x2047c0: 0xaeb70004  sw          $s7, 0x4($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204778;
        }
    }
    ctx->pc = 0x2047C4u;
    // 0x2047c4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2047c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_2047c8:
    // 0x2047c8: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x2047c8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
    // 0x2047cc: 0x25ef5470  addiu       $t7, $t7, 0x5470
    ctx->pc = 0x2047ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21616));
    // 0x2047d0: 0xaeaf0000  sw          $t7, 0x0($s5)
    ctx->pc = 0x2047d0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
    // 0x2047d4: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x2047d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2047d8: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x2047d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2047dc: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x2047dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x2047e0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2047e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2047e4: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x2047e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
    // 0x2047e8: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x2047e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x2047ec: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x2047ecu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2047f0: 0x15e000ee  bnez        $t7, . + 4 + (0xEE << 2)
    ctx->pc = 0x2047F0u;
    {
        const bool branch_taken_0x2047f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2047F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2047F0u;
        // 0x2047f4: 0x26b50008  addiu       $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2047f0) {
            ctx->pc = 0x204BACu;
            goto label_204bac;
        }
    }
    ctx->pc = 0x2047F8u;
    // 0x2047f8: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x2047f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x2047fc: 0xc081092  jal         func_204248
    ctx->pc = 0x2047FCu;
    SET_GPR_U32(ctx, 31, 0x204804u);
    ctx->pc = 0x204800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2047FCu;
    // 0x204800: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204248u, 0x2047FCu, 0x204804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204804u;
label_204804:
    // 0x204804: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x204804u;
    {
        const bool branch_taken_0x204804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204804u;
        // 0x204808: 0x27b50020  addiu       $s5, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204804) {
            ctx->pc = 0x204864u;
            goto label_204864;
        }
    }
    ctx->pc = 0x20480Cu;
    // 0x20480c: 0x93ae0000  lbu         $t6, 0x0($sp)
    ctx->pc = 0x20480cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_204810:
    // 0x204810: 0xe7e00  sll         $t7, $t6, 24
    ctx->pc = 0x204810u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x204814: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x204814u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x204818: 0x11e000cb  beqz        $t7, . + 4 + (0xCB << 2)
    ctx->pc = 0x204818u;
    {
        const bool branch_taken_0x204818 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204818u;
        // 0x20481c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204818) {
            ctx->pc = 0x204B48u;
            goto label_204b48;
        }
    }
    ctx->pc = 0x204820u;
    // 0x204820: 0xaebd0000  sw          $sp, 0x0($s5)
    ctx->pc = 0x204820u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 29));
    // 0x204824: 0xaeaf0004  sw          $t7, 0x4($s5)
    ctx->pc = 0x204824u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 15));
    // 0x204828: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x204828u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20482c: 0x26b50008  addiu       $s5, $s5, 0x8
    ctx->pc = 0x20482cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x204830: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x204830u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x204834: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x204834u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x204838: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x204838u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x20483c: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x20483cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x204840: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x204840u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x204844: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x204844u;
    {
        const bool branch_taken_0x204844 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x204848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204844u;
        // 0x204848: 0xafae0018  sw          $t6, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204844) {
            ctx->pc = 0x204880u;
            goto label_204880;
        }
    }
    ctx->pc = 0x20484Cu;
    // 0x20484c: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x20484cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x204850: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x204850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x204854: 0xc081092  jal         func_204248
    ctx->pc = 0x204854u;
    SET_GPR_U32(ctx, 31, 0x20485Cu);
    ctx->pc = 0x204858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204854u;
    // 0x204858: 0x27b50020  addiu       $s5, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204248u, 0x204854u, 0x20485Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20485Cu;
label_20485c:
    // 0x20485c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x20485Cu;
    {
        const bool branch_taken_0x20485c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20485c) {
            ctx->pc = 0x204860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20485Cu;
            // 0x204860: 0x8fae00c4  lw          $t6, 0xC4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204884u;
            goto label_204884;
        }
    }
    ctx->pc = 0x204864u;
label_204864:
    // 0x204864: 0x8fad00a8  lw          $t5, 0xA8($sp)
    ctx->pc = 0x204864u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_204868:
    // 0x204868: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x204868u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20486c: 0x95af000c  lhu         $t7, 0xC($t5)
    ctx->pc = 0x20486cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x204870: 0x8fad00b0  lw          $t5, 0xB0($sp)
    ctx->pc = 0x204870u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x204874: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x204874u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x204878: 0x1000fef8  b           . + 4 + (-0x108 << 2)
    ctx->pc = 0x204878u;
    {
        const bool branch_taken_0x204878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204878u;
        // 0x20487c: 0x1af700a  movz        $t6, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204878) {
            ctx->pc = 0x20445Cu;
            return;
        }
    }
    ctx->pc = 0x204880u;
label_204880:
    // 0x204880: 0x8fae00c4  lw          $t6, 0xC4($sp)
    ctx->pc = 0x204880u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_204884:
    // 0x204884: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x204884u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x204888: 0x15cf0030  bne         $t6, $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x204888u;
    {
        const bool branch_taken_0x204888 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x20488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204888u;
        // 0x20488c: 0x8fad00b8  lw          $t5, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204888) {
            ctx->pc = 0x20494Cu;
            goto label_20494c;
        }
    }
    ctx->pc = 0x204890u;
    // 0x204890: 0x8faf00b4  lw          $t7, 0xB4($sp)
    ctx->pc = 0x204890u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x204894: 0x1f38023  subu        $s0, $t7, $s3
    ctx->pc = 0x204894u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x204898: 0x1a00002c  blez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x204898u;
    {
        const bool branch_taken_0x204898 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x20489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204898u;
        // 0x20489c: 0x2a0f0011  slti        $t7, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x204898) {
            ctx->pc = 0x20494Cu;
            goto label_20494c;
        }
    }
    ctx->pc = 0x2048A0u;
    // 0x2048a0: 0x15e00018  bnez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x2048A0u;
    {
        const bool branch_taken_0x2048a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2048A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2048A0u;
        // 0x2048a4: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2048a0) {
            ctx->pc = 0x204904u;
            goto label_204904;
        }
    }
    ctx->pc = 0x2048A8u;
    // 0x2048a8: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x2048a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2048ac: 0x25f15480  addiu       $s1, $t7, 0x5480
    ctx->pc = 0x2048acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 21632));
    // 0x2048b0: 0xaeb20004  sw          $s2, 0x4($s5)
    ctx->pc = 0x2048b0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 18));
label_2048b4:
    // 0x2048b4: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x2048b4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x2048b8: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x2048b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2048bc: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x2048bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2048c0: 0x26b50008  addiu       $s5, $s5, 0x8
    ctx->pc = 0x2048c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x2048c4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2048c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2048c8: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x2048c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x2048cc: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x2048ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x2048d0: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x2048d0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2048d4: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x2048D4u;
    {
        const bool branch_taken_0x2048d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2048D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2048D4u;
        // 0x2048d8: 0xafae0018  sw          $t6, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2048d4) {
            ctx->pc = 0x2048F0u;
            goto label_2048f0;
        }
    }
    ctx->pc = 0x2048DCu;
    // 0x2048dc: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x2048dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x2048e0: 0xc081092  jal         func_204248
    ctx->pc = 0x2048E0u;
    SET_GPR_U32(ctx, 31, 0x2048E8u);
    ctx->pc = 0x2048E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2048E0u;
    // 0x2048e4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204248u, 0x2048E0u, 0x2048E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2048E8u;
label_2048e8:
    // 0x2048e8: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x2048E8u;
    {
        const bool branch_taken_0x2048e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2048ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2048E8u;
        // 0x2048ec: 0x27b50020  addiu       $s5, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2048e8) {
            ctx->pc = 0x204864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204864;
        }
    }
    ctx->pc = 0x2048F0u;
label_2048f0:
    // 0x2048f0: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x2048f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x2048f4: 0x2a0f0011  slti        $t7, $s0, 0x11
    ctx->pc = 0x2048f4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x2048f8: 0x51e0ffee  beql        $t7, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2048F8u;
    {
        const bool branch_taken_0x2048f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2048f8) {
            ctx->pc = 0x2048FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2048F8u;
            // 0x2048fc: 0xaeb20004  sw          $s2, 0x4($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2048B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2048b4;
        }
    }
    ctx->pc = 0x204900u;
    // 0x204900: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x204900u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_204904:
    // 0x204904: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x204904u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
    // 0x204908: 0x25ef5480  addiu       $t7, $t7, 0x5480
    ctx->pc = 0x204908u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21632));
    // 0x20490c: 0xaeaf0000  sw          $t7, 0x0($s5)
    ctx->pc = 0x20490cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
    // 0x204910: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x204910u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x204914: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x204914u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x204918: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x204918u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x20491c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x20491cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x204920: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x204920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
    // 0x204924: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x204924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x204928: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x204928u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x20492c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x20492Cu;
    {
        const bool branch_taken_0x20492c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x204930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20492Cu;
        // 0x204930: 0x26b50008  addiu       $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20492c) {
            ctx->pc = 0x204948u;
            goto label_204948;
        }
    }
    ctx->pc = 0x204934u;
    // 0x204934: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x204934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x204938: 0xc081092  jal         func_204248
    ctx->pc = 0x204938u;
    SET_GPR_U32(ctx, 31, 0x204940u);
    ctx->pc = 0x20493Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204938u;
    // 0x20493c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204248u, 0x204938u, 0x204940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204940u;
label_204940:
    // 0x204940: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x204940u;
    {
        const bool branch_taken_0x204940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204940u;
        // 0x204944: 0x27b50020  addiu       $s5, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204940) {
            ctx->pc = 0x204864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204864;
        }
    }
    ctx->pc = 0x204948u;
label_204948:
    // 0x204948: 0x8fad00b8  lw          $t5, 0xB8($sp)
    ctx->pc = 0x204948u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_20494c:
    // 0x20494c: 0x8fae00bc  lw          $t6, 0xBC($sp)
    ctx->pc = 0x20494cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x204950: 0x1ae8023  subu        $s0, $t5, $t6
    ctx->pc = 0x204950u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x204954: 0x1a00002b  blez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x204954u;
    {
        const bool branch_taken_0x204954 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x204958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204954u;
        // 0x204958: 0x2a0f0011  slti        $t7, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x204954) {
            ctx->pc = 0x204A04u;
            goto label_204a04;
        }
    }
    ctx->pc = 0x20495Cu;
    // 0x20495c: 0x15e00018  bnez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x20495Cu;
    {
        const bool branch_taken_0x20495c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x204960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20495Cu;
        // 0x204960: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20495c) {
            ctx->pc = 0x2049C0u;
            goto label_2049c0;
        }
    }
    ctx->pc = 0x204964u;
    // 0x204964: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x204964u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x204968: 0x25f15480  addiu       $s1, $t7, 0x5480
    ctx->pc = 0x204968u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 21632));
    // 0x20496c: 0xaeb20004  sw          $s2, 0x4($s5)
    ctx->pc = 0x20496cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 18));
label_204970:
    // 0x204970: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x204970u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x204974: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x204974u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x204978: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x204978u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x20497c: 0x26b50008  addiu       $s5, $s5, 0x8
    ctx->pc = 0x20497cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x204980: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x204980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x204984: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x204984u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x204988: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x204988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x20498c: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x20498cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x204990: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x204990u;
    {
        const bool branch_taken_0x204990 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x204994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204990u;
        // 0x204994: 0xafae0018  sw          $t6, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204990) {
            ctx->pc = 0x2049ACu;
            goto label_2049ac;
        }
    }
    ctx->pc = 0x204998u;
    // 0x204998: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x204998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x20499c: 0xc081092  jal         func_204248
    ctx->pc = 0x20499Cu;
    SET_GPR_U32(ctx, 31, 0x2049A4u);
    ctx->pc = 0x2049A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20499Cu;
    // 0x2049a0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204248u, 0x20499Cu, 0x2049A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2049A4u;
label_2049a4:
    // 0x2049a4: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x2049A4u;
    {
        const bool branch_taken_0x2049a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2049A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2049A4u;
        // 0x2049a8: 0x27b50020  addiu       $s5, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2049a4) {
            ctx->pc = 0x204864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204864;
        }
    }
    ctx->pc = 0x2049ACu;
label_2049ac:
    // 0x2049ac: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x2049acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x2049b0: 0x2a0f0011  slti        $t7, $s0, 0x11
    ctx->pc = 0x2049b0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x2049b4: 0x51e0ffee  beql        $t7, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2049B4u;
    {
        const bool branch_taken_0x2049b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2049b4) {
            ctx->pc = 0x2049B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2049B4u;
            // 0x2049b8: 0xaeb20004  sw          $s2, 0x4($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204970;
        }
    }
    ctx->pc = 0x2049BCu;
    // 0x2049bc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2049bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_2049c0:
    // 0x2049c0: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x2049c0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
    // 0x2049c4: 0x25ef5480  addiu       $t7, $t7, 0x5480
    ctx->pc = 0x2049c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21632));
    // 0x2049c8: 0xaeaf0000  sw          $t7, 0x0($s5)
    ctx->pc = 0x2049c8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
    // 0x2049cc: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x2049ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2049d0: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x2049d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2049d4: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x2049d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x2049d8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2049d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2049dc: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x2049dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
    // 0x2049e0: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x2049e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x2049e4: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x2049e4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2049e8: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x2049E8u;
    {
        const bool branch_taken_0x2049e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2049ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2049E8u;
        // 0x2049ec: 0x26b50008  addiu       $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2049e8) {
            ctx->pc = 0x204A04u;
            goto label_204a04;
        }
    }
    ctx->pc = 0x2049F0u;
    // 0x2049f0: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x2049f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x2049f4: 0xc081092  jal         func_204248
    ctx->pc = 0x2049F4u;
    SET_GPR_U32(ctx, 31, 0x2049FCu);
    ctx->pc = 0x2049F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2049F4u;
    // 0x2049f8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204248u, 0x2049F4u, 0x2049FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2049FCu;
label_2049fc:
    // 0x2049fc: 0x1440ff99  bnez        $v0, . + 4 + (-0x67 << 2)
    ctx->pc = 0x2049FCu;
    {
        const bool branch_taken_0x2049fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2049FCu;
        // 0x204a00: 0x27b50020  addiu       $s5, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2049fc) {
            ctx->pc = 0x204864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204864;
        }
    }
    ctx->pc = 0x204A04u;
label_204a04:
    // 0x204a04: 0x8faf00bc  lw          $t7, 0xBC($sp)
    ctx->pc = 0x204a04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x204a08: 0xaeb60000  sw          $s6, 0x0($s5)
    ctx->pc = 0x204a08u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 22));
    // 0x204a0c: 0xaeaf0004  sw          $t7, 0x4($s5)
    ctx->pc = 0x204a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 15));
    // 0x204a10: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x204a10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x204a14: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x204a14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x204a18: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x204a18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x204a1c: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x204a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
    // 0x204a20: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x204a20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x204a24: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x204a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x204a28: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x204a28u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x204a2c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x204A2Cu;
    {
        const bool branch_taken_0x204a2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x204A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204A2Cu;
        // 0x204a30: 0x26b50008  addiu       $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204a2c) {
            ctx->pc = 0x204A48u;
            goto label_204a48;
        }
    }
    ctx->pc = 0x204A34u;
    // 0x204a34: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x204a34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x204a38: 0xc081092  jal         func_204248
    ctx->pc = 0x204A38u;
    SET_GPR_U32(ctx, 31, 0x204A40u);
    ctx->pc = 0x204A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204A38u;
    // 0x204a3c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204248u, 0x204A38u, 0x204A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204A40u;
label_204a40:
    // 0x204a40: 0x1440ff88  bnez        $v0, . + 4 + (-0x78 << 2)
    ctx->pc = 0x204A40u;
    {
        const bool branch_taken_0x204a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204A40u;
        // 0x204a44: 0x27b50020  addiu       $s5, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204a40) {
            ctx->pc = 0x204864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204864;
        }
    }
    ctx->pc = 0x204A48u;
label_204a48:
    // 0x204a48: 0x33cf0004  andi        $t7, $fp, 0x4
    ctx->pc = 0x204a48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)4);
    // 0x204a4c: 0x11e0002e  beqz        $t7, . + 4 + (0x2E << 2)
    ctx->pc = 0x204A4Cu;
    {
        const bool branch_taken_0x204a4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204A4Cu;
        // 0x204a50: 0x8fad00b4  lw          $t5, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204a4c) {
            ctx->pc = 0x204B08u;
            goto label_204b08;
        }
    }
    ctx->pc = 0x204A54u;
    // 0x204a54: 0x1b38023  subu        $s0, $t5, $s3
    ctx->pc = 0x204a54u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
    // 0x204a58: 0x1a00002b  blez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x204A58u;
    {
        const bool branch_taken_0x204a58 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x204A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204A58u;
        // 0x204a5c: 0x2a0f0011  slti        $t7, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x204a58) {
            ctx->pc = 0x204B08u;
            goto label_204b08;
        }
    }
    ctx->pc = 0x204A60u;
    // 0x204a60: 0x55e00019  bnel        $t7, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x204A60u;
    {
        const bool branch_taken_0x204a60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x204a60) {
            ctx->pc = 0x204A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x204A60u;
            // 0x204a64: 0xaeb00004  sw          $s0, 0x4($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204AC8u;
            goto label_204ac8;
        }
    }
    ctx->pc = 0x204A68u;
    // 0x204a68: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x204a68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x204a6c: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x204a6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x204a70: 0x25f15470  addiu       $s1, $t7, 0x5470
    ctx->pc = 0x204a70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 21616));
    // 0x204a74: 0xaeb20004  sw          $s2, 0x4($s5)
    ctx->pc = 0x204a74u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 18));
label_204a78:
    // 0x204a78: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x204a78u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x204a7c: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x204a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x204a80: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x204a80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x204a84: 0x26b50008  addiu       $s5, $s5, 0x8
    ctx->pc = 0x204a84u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x204a88: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x204a88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x204a8c: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x204a8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x204a90: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x204a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x204a94: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x204a94u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x204a98: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x204A98u;
    {
        const bool branch_taken_0x204a98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x204A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204A98u;
        // 0x204a9c: 0xafae0018  sw          $t6, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204a98) {
            ctx->pc = 0x204AB4u;
            goto label_204ab4;
        }
    }
    ctx->pc = 0x204AA0u;
    // 0x204aa0: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x204aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x204aa4: 0xc081092  jal         func_204248
    ctx->pc = 0x204AA4u;
    SET_GPR_U32(ctx, 31, 0x204AACu);
    ctx->pc = 0x204AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204AA4u;
    // 0x204aa8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204248u, 0x204AA4u, 0x204AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204AACu;
label_204aac:
    // 0x204aac: 0x1440ff6d  bnez        $v0, . + 4 + (-0x93 << 2)
    ctx->pc = 0x204AACu;
    {
        const bool branch_taken_0x204aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204AACu;
        // 0x204ab0: 0x27b50020  addiu       $s5, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204aac) {
            ctx->pc = 0x204864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204864;
        }
    }
    ctx->pc = 0x204AB4u;
label_204ab4:
    // 0x204ab4: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x204ab4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x204ab8: 0x2a0f0011  slti        $t7, $s0, 0x11
    ctx->pc = 0x204ab8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x204abc: 0x51e0ffee  beql        $t7, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x204ABCu;
    {
        const bool branch_taken_0x204abc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x204abc) {
            ctx->pc = 0x204AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x204ABCu;
            // 0x204ac0: 0xaeb20004  sw          $s2, 0x4($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204a78;
        }
    }
    ctx->pc = 0x204AC4u;
    // 0x204ac4: 0xaeb00004  sw          $s0, 0x4($s5)
    ctx->pc = 0x204ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
label_204ac8:
    // 0x204ac8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x204ac8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x204acc: 0x25ce5470  addiu       $t6, $t6, 0x5470
    ctx->pc = 0x204accu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 21616));
    // 0x204ad0: 0x8fad0014  lw          $t5, 0x14($sp)
    ctx->pc = 0x204ad0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x204ad4: 0x8faf0018  lw          $t7, 0x18($sp)
    ctx->pc = 0x204ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x204ad8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x204ad8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x204adc: 0xaeae0000  sw          $t6, 0x0($s5)
    ctx->pc = 0x204adcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 14));
    // 0x204ae0: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x204ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x204ae4: 0xafad0014  sw          $t5, 0x14($sp)
    ctx->pc = 0x204ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 13));
    // 0x204ae8: 0x29ad0008  slti        $t5, $t5, 0x8
    ctx->pc = 0x204ae8u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x204aec: 0x15a00006  bnez        $t5, . + 4 + (0x6 << 2)
    ctx->pc = 0x204AECu;
    {
        const bool branch_taken_0x204aec = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x204AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204AECu;
        // 0x204af0: 0xafaf0018  sw          $t7, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204aec) {
            ctx->pc = 0x204B08u;
            goto label_204b08;
        }
    }
    ctx->pc = 0x204AF4u;
    // 0x204af4: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x204af4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x204af8: 0xc081092  jal         func_204248
    ctx->pc = 0x204AF8u;
    SET_GPR_U32(ctx, 31, 0x204B00u);
    ctx->pc = 0x204AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204AF8u;
    // 0x204afc: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204248u, 0x204AF8u, 0x204B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204B00u;
label_204b00:
    // 0x204b00: 0x1440ff59  bnez        $v0, . + 4 + (-0xA7 << 2)
    ctx->pc = 0x204B00u;
    {
        const bool branch_taken_0x204b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B00u;
        // 0x204b04: 0x8fad00a8  lw          $t5, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204b00) {
            ctx->pc = 0x204868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204868;
        }
    }
    ctx->pc = 0x204B08u;
label_204b08:
    // 0x204b08: 0x8fae00b4  lw          $t6, 0xB4($sp)
    ctx->pc = 0x204b08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x204b0c: 0x26e782a  slt         $t7, $s3, $t6
    ctx->pc = 0x204b0cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x204b10: 0x26f700a  movz        $t6, $s3, $t7
    ctx->pc = 0x204b10u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 19));
    // 0x204b14: 0x8faf00b0  lw          $t7, 0xB0($sp)
    ctx->pc = 0x204b14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x204b18: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x204b18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x204b1c: 0xafaf00b0  sw          $t7, 0xB0($sp)
    ctx->pc = 0x204b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 15));
    // 0x204b20: 0x8faf0018  lw          $t7, 0x18($sp)
    ctx->pc = 0x204b20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x204b24: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x204B24u;
    {
        const bool branch_taken_0x204b24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B24u;
        // 0x204b28: 0x8fa400a8  lw          $a0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204b24) {
            ctx->pc = 0x204B3Cu;
            goto label_204b3c;
        }
    }
    ctx->pc = 0x204B2Cu;
    // 0x204b2c: 0xc081092  jal         func_204248
    ctx->pc = 0x204B2Cu;
    SET_GPR_U32(ctx, 31, 0x204B34u);
    ctx->pc = 0x204B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204B2Cu;
    // 0x204b30: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204248u, 0x204B2Cu, 0x204B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204B34u;
label_204b34:
    // 0x204b34: 0x1440ff4c  bnez        $v0, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x204B34u;
    {
        const bool branch_taken_0x204b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B34u;
        // 0x204b38: 0x8fad00a8  lw          $t5, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204b34) {
            ctx->pc = 0x204868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204868;
        }
    }
    ctx->pc = 0x204B3Cu;
label_204b3c:
    // 0x204b3c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x204b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x204b40: 0x1000fe58  b           . + 4 + (-0x1A8 << 2)
    ctx->pc = 0x204B40u;
    {
        const bool branch_taken_0x204b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B40u;
        // 0x204b44: 0x27b50020  addiu       $s5, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204b40) {
            ctx->pc = 0x2044A4u;
            return;
        }
    }
    ctx->pc = 0x204B48u;
label_204b48:
    // 0x204b48: 0x33cf0002  andi        $t7, $fp, 0x2
    ctx->pc = 0x204b48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)2);
    // 0x204b4c: 0x11e0ff4c  beqz        $t7, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x204B4Cu;
    {
        const bool branch_taken_0x204b4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B4Cu;
        // 0x204b50: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204b4c) {
            ctx->pc = 0x204880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204880;
        }
    }
    ctx->pc = 0x204B54u;
    // 0x204b54: 0xa3b10091  sb          $s1, 0x91($sp)
    ctx->pc = 0x204b54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 145), (uint8_t)GPR_U32(ctx, 17));
    // 0x204b58: 0xa3af0090  sb          $t7, 0x90($sp)
    ctx->pc = 0x204b58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 15));
    // 0x204b5c: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x204b5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x204b60: 0x27af0090  addiu       $t7, $sp, 0x90
    ctx->pc = 0x204b60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x204b64: 0xaeae0004  sw          $t6, 0x4($s5)
    ctx->pc = 0x204b64u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 14));
    // 0x204b68: 0xaeaf0000  sw          $t7, 0x0($s5)
    ctx->pc = 0x204b68u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
    // 0x204b6c: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x204b6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x204b70: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x204b70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x204b74: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x204b74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
    // 0x204b78: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x204b78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x204b7c: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x204b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
    // 0x204b80: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x204b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x204b84: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x204b84u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x204b88: 0x15e0ff3d  bnez        $t7, . + 4 + (-0xC3 << 2)
    ctx->pc = 0x204B88u;
    {
        const bool branch_taken_0x204b88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x204B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B88u;
        // 0x204b8c: 0x26b50008  addiu       $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204b88) {
            ctx->pc = 0x204880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204880;
        }
    }
    ctx->pc = 0x204B90u;
    // 0x204b90: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x204b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x204b94: 0xc081092  jal         func_204248
    ctx->pc = 0x204B94u;
    SET_GPR_U32(ctx, 31, 0x204B9Cu);
    ctx->pc = 0x204B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204B94u;
    // 0x204b98: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204248u, 0x204B94u, 0x204B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204B9Cu;
label_204b9c:
    // 0x204b9c: 0x1440ff31  bnez        $v0, . + 4 + (-0xCF << 2)
    ctx->pc = 0x204B9Cu;
    {
        const bool branch_taken_0x204b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B9Cu;
        // 0x204ba0: 0x27b50020  addiu       $s5, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204b9c) {
            ctx->pc = 0x204864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204864;
        }
    }
    ctx->pc = 0x204BA4u;
    // 0x204ba4: 0x1000ff37  b           . + 4 + (-0xC9 << 2)
    ctx->pc = 0x204BA4u;
    {
        const bool branch_taken_0x204ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204BA4u;
        // 0x204ba8: 0x8fae00c4  lw          $t6, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204ba4) {
            ctx->pc = 0x204884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204884;
        }
    }
    ctx->pc = 0x204BACu;
label_204bac:
    // 0x204bac: 0x1000ff18  b           . + 4 + (-0xE8 << 2)
    ctx->pc = 0x204BACu;
    {
        const bool branch_taken_0x204bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204BACu;
        // 0x204bb0: 0x93ae0000  lbu         $t6, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204bac) {
            ctx->pc = 0x204810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204810;
        }
    }
    ctx->pc = 0x204BB4u;
label_204bb4:
    // 0x204bb4: 0x33cf0002  andi        $t7, $fp, 0x2
    ctx->pc = 0x204bb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)2);
    // 0x204bb8: 0x1000fee3  b           . + 4 + (-0x11D << 2)
    ctx->pc = 0x204BB8u;
    {
        const bool branch_taken_0x204bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204BB8u;
        // 0x204bbc: 0x1f39821  addu        $s3, $t7, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204bb8) {
            ctx->pc = 0x204748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204748;
        }
    }
    ctx->pc = 0x204BC0u;
label_204bc0:
    // 0x204bc0: 0x304f000f  andi        $t7, $v0, 0xF
    ctx->pc = 0x204bc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_204bc4:
    // 0x204bc4: 0x8fad00c0  lw          $t5, 0xC0($sp)
    ctx->pc = 0x204bc4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x204bc8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x204bc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x204bcc: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x204bccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x204bd0: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x204bd0u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x204bd4: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x204bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x204bd8: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x204bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x204bdc: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x204bdcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204be0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x204BE0u;
    {
        const bool branch_taken_0x204be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204BE0u;
        // 0x204be4: 0xa2ce0000  sb          $t6, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204be0) {
            ctx->pc = 0x204BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204bc0;
        }
    }
    ctx->pc = 0x204BE8u;
label_204be8:
    // 0x204be8: 0x3b67823  subu        $t7, $sp, $s6
    ctx->pc = 0x204be8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 22)));
label_204bec:
    // 0x204bec: 0x25ef0088  addiu       $t7, $t7, 0x88
    ctx->pc = 0x204becu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 136));
    // 0x204bf0: 0x1000fece  b           . + 4 + (-0x132 << 2)
    ctx->pc = 0x204BF0u;
    {
        const bool branch_taken_0x204bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204BF0u;
        // 0x204bf4: 0xafaf00bc  sw          $t7, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204bf0) {
            ctx->pc = 0x20472Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20472c;
        }
    }
    ctx->pc = 0x204BF8u;
label_204bf8:
    // 0x204bf8: 0x304f0007  andi        $t7, $v0, 0x7
    ctx->pc = 0x204bf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_204bfc:
    // 0x204bfc: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x204bfcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x204c00: 0x65ef0030  daddiu      $t7, $t7, 0x30
    ctx->pc = 0x204c00u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)48);
    // 0x204c04: 0x210fa  dsrl        $v0, $v0, 3
    ctx->pc = 0x204c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 3);
    // 0x204c08: 0x31ee00ff  andi        $t6, $t7, 0xFF
    ctx->pc = 0x204c08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x204c0c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x204C0Cu;
    {
        const bool branch_taken_0x204c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204C0Cu;
        // 0x204c10: 0xa2ce0000  sb          $t6, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204c0c) {
            ctx->pc = 0x204BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204bf8;
        }
    }
    ctx->pc = 0x204C14u;
    // 0x204c14: 0x33cf0001  andi        $t7, $fp, 0x1
    ctx->pc = 0x204c14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x204c18: 0x11e0fff3  beqz        $t7, . + 4 + (-0xD << 2)
    ctx->pc = 0x204C18u;
    {
        const bool branch_taken_0x204c18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204C18u;
        // 0x204c1c: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204c18) {
            ctx->pc = 0x204BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204be8;
        }
    }
    ctx->pc = 0x204C20u;
    // 0x204c20: 0x51eefff2  beql        $t7, $t6, . + 4 + (-0xE << 2)
    ctx->pc = 0x204C20u;
    {
        const bool branch_taken_0x204c20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x204c20) {
            ctx->pc = 0x204C24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x204C20u;
            // 0x204c24: 0x3b67823  subu        $t7, $sp, $s6 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204BECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204bec;
        }
    }
    ctx->pc = 0x204C28u;
    // 0x204c28: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x204c28u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_204c2c:
    // 0x204c2c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x204C2Cu;
    {
        const bool branch_taken_0x204c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204C2Cu;
        // 0x204c30: 0xa2cf0000  sb          $t7, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204c2c) {
            ctx->pc = 0x204BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204be8;
        }
    }
    ctx->pc = 0x204C34u;
label_204c34:
    // 0x204c34: 0x15e00010  bnez        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x204C34u;
    {
        const bool branch_taken_0x204c34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x204C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204C34u;
        // 0x204c38: 0x644f0030  daddiu      $t7, $v0, 0x30 (Delay Slot)
        SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
        ctx->in_delay_slot = false;
        if (branch_taken_0x204c34) {
            ctx->pc = 0x204C78u;
            goto label_204c78;
        }
    }
    ctx->pc = 0x204C3Cu;
    // 0x204c3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x204c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_204c40:
    // 0x204c40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x204c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204c44: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x204C44u;
    SET_GPR_U32(ctx, 31, 0x204C4Cu);
    ctx->pc = 0x204C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204C44u;
    // 0x204c48: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x204C44u, 0x204C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204C4Cu;
label_204c4c:
    // 0x204c4c: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x204c4cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x204c50: 0x64420030  daddiu      $v0, $v0, 0x30
    ctx->pc = 0x204c50u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
    // 0x204c54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x204c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204c58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x204c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x204c5c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x204c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x204c60: 0xc07d9d0  jal         func_1F6740
    ctx->pc = 0x204C60u;
    SET_GPR_U32(ctx, 31, 0x204C68u);
    ctx->pc = 0x204C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204C60u;
    // 0x204c64: 0xa2c20000  sb          $v0, 0x0($s6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6740u, 0x204C60u, 0x204C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204C68u;
label_204c68:
    // 0x204c68: 0x2c4f000a  sltiu       $t7, $v0, 0xA
    ctx->pc = 0x204c68u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x204c6c: 0x11e0fff4  beqz        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x204C6Cu;
    {
        const bool branch_taken_0x204c6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204C6Cu;
        // 0x204c70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204c6c) {
            ctx->pc = 0x204C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204c40;
        }
    }
    ctx->pc = 0x204C74u;
    // 0x204c74: 0x644f0030  daddiu      $t7, $v0, 0x30
    ctx->pc = 0x204c74u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
label_204c78:
    // 0x204c78: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x204c78u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x204c7c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x204C7Cu;
    {
        const bool branch_taken_0x204c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204C7Cu;
        // 0x204c80: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x204c7c) {
            ctx->pc = 0x204C2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204c2c;
        }
    }
    ctx->pc = 0x204C84u;
label_204c84:
    // 0x204c84: 0x15c0ffd9  bnez        $t6, . + 4 + (-0x27 << 2)
    ctx->pc = 0x204C84u;
    {
        const bool branch_taken_0x204c84 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x204C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204C84u;
        // 0x204c88: 0x3b67823  subu        $t7, $sp, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204c84) {
            ctx->pc = 0x204BECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204bec;
        }
    }
    ctx->pc = 0x204C8Cu;
    // 0x204c8c: 0x33cf0001  andi        $t7, $fp, 0x1
    ctx->pc = 0x204c8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x204c90: 0x11e0ffd5  beqz        $t7, . + 4 + (-0x2B << 2)
    ctx->pc = 0x204C90u;
    {
        const bool branch_taken_0x204c90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204C90u;
        // 0x204c94: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204c90) {
            ctx->pc = 0x204BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204be8;
        }
    }
    ctx->pc = 0x204C98u;
    // 0x204c98: 0x27b60087  addiu       $s6, $sp, 0x87
    ctx->pc = 0x204c98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 135));
    // 0x204c9c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x204C9Cu;
    {
        const bool branch_taken_0x204c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204C9Cu;
        // 0x204ca0: 0xa3af0087  sb          $t7, 0x87($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 135), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204c9c) {
            ctx->pc = 0x204BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204be8;
        }
    }
    ctx->pc = 0x204CA4u;
label_204ca4:
    // 0x204ca4: 0x33cf0040  andi        $t7, $fp, 0x40
    ctx->pc = 0x204ca4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)64);
    // 0x204ca8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x204CA8u;
    {
        const bool branch_taken_0x204ca8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204CA8u;
        // 0x204cac: 0x8faf00ac  lw          $t7, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204ca8) {
            ctx->pc = 0x204CC0u;
            goto label_204cc0;
        }
    }
    ctx->pc = 0x204CB0u;
    // 0x204cb0: 0x85e20000  lh          $v0, 0x0($t7)
    ctx->pc = 0x204cb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204cb4: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x204cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204cb8: 0x1000fe80  b           . + 4 + (-0x180 << 2)
    ctx->pc = 0x204CB8u;
    {
        const bool branch_taken_0x204cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204CB8u;
        // 0x204cbc: 0xafaf00ac  sw          $t7, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204cb8) {
            ctx->pc = 0x2046BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2046bc;
        }
    }
    ctx->pc = 0x204CC0u;
label_204cc0:
    // 0x204cc0: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x204cc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204cc4: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x204cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x204cc8: 0x1000fe7c  b           . + 4 + (-0x184 << 2)
    ctx->pc = 0x204CC8u;
    {
        const bool branch_taken_0x204cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204CC8u;
        // 0x204ccc: 0xafad00ac  sw          $t5, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204cc8) {
            ctx->pc = 0x2046BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2046bc;
        }
    }
    ctx->pc = 0x204CD0u;
}
