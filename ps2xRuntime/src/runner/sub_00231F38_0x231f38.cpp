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

// Function: sub_00231F38
// Address: 0x231f38 - 0x2320b0
void sub_00231F38_0x231f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231F38_0x231f38");
#endif

    switch (ctx->pc) {
        case 0x231f38u: goto label_231f38;
        case 0x231f3cu: goto label_231f3c;
        case 0x231f40u: goto label_231f40;
        case 0x231f44u: goto label_231f44;
        case 0x231f48u: goto label_231f48;
        case 0x231f4cu: goto label_231f4c;
        case 0x231f50u: goto label_231f50;
        case 0x231f54u: goto label_231f54;
        case 0x231f58u: goto label_231f58;
        case 0x231f5cu: goto label_231f5c;
        case 0x231f60u: goto label_231f60;
        case 0x231f64u: goto label_231f64;
        case 0x231f68u: goto label_231f68;
        case 0x231f6cu: goto label_231f6c;
        case 0x231f70u: goto label_231f70;
        case 0x231f74u: goto label_231f74;
        case 0x231f78u: goto label_231f78;
        case 0x231f7cu: goto label_231f7c;
        case 0x231f80u: goto label_231f80;
        case 0x231f84u: goto label_231f84;
        case 0x231f88u: goto label_231f88;
        case 0x231f8cu: goto label_231f8c;
        case 0x231f90u: goto label_231f90;
        case 0x231f94u: goto label_231f94;
        case 0x231f98u: goto label_231f98;
        case 0x231f9cu: goto label_231f9c;
        case 0x231fa0u: goto label_231fa0;
        case 0x231fa4u: goto label_231fa4;
        case 0x231fa8u: goto label_231fa8;
        case 0x231facu: goto label_231fac;
        case 0x231fb0u: goto label_231fb0;
        case 0x231fb4u: goto label_231fb4;
        case 0x231fb8u: goto label_231fb8;
        case 0x231fbcu: goto label_231fbc;
        case 0x231fc0u: goto label_231fc0;
        case 0x231fc4u: goto label_231fc4;
        case 0x231fc8u: goto label_231fc8;
        case 0x231fccu: goto label_231fcc;
        case 0x231fd0u: goto label_231fd0;
        case 0x231fd4u: goto label_231fd4;
        case 0x231fd8u: goto label_231fd8;
        case 0x231fdcu: goto label_231fdc;
        case 0x231fe0u: goto label_231fe0;
        case 0x231fe4u: goto label_231fe4;
        case 0x231fe8u: goto label_231fe8;
        case 0x231fecu: goto label_231fec;
        case 0x231ff0u: goto label_231ff0;
        case 0x231ff4u: goto label_231ff4;
        case 0x231ff8u: goto label_231ff8;
        case 0x231ffcu: goto label_231ffc;
        case 0x232000u: goto label_232000;
        case 0x232004u: goto label_232004;
        case 0x232008u: goto label_232008;
        case 0x23200cu: goto label_23200c;
        case 0x232010u: goto label_232010;
        case 0x232014u: goto label_232014;
        case 0x232018u: goto label_232018;
        case 0x23201cu: goto label_23201c;
        case 0x232020u: goto label_232020;
        case 0x232024u: goto label_232024;
        case 0x232028u: goto label_232028;
        case 0x23202cu: goto label_23202c;
        case 0x232030u: goto label_232030;
        case 0x232034u: goto label_232034;
        case 0x232038u: goto label_232038;
        case 0x23203cu: goto label_23203c;
        case 0x232040u: goto label_232040;
        case 0x232044u: goto label_232044;
        case 0x232048u: goto label_232048;
        case 0x23204cu: goto label_23204c;
        case 0x232050u: goto label_232050;
        case 0x232054u: goto label_232054;
        case 0x232058u: goto label_232058;
        case 0x23205cu: goto label_23205c;
        case 0x232060u: goto label_232060;
        case 0x232064u: goto label_232064;
        case 0x232068u: goto label_232068;
        case 0x23206cu: goto label_23206c;
        case 0x232070u: goto label_232070;
        case 0x232074u: goto label_232074;
        case 0x232078u: goto label_232078;
        case 0x23207cu: goto label_23207c;
        case 0x232080u: goto label_232080;
        case 0x232084u: goto label_232084;
        case 0x232088u: goto label_232088;
        case 0x23208cu: goto label_23208c;
        case 0x232090u: goto label_232090;
        case 0x232094u: goto label_232094;
        case 0x232098u: goto label_232098;
        case 0x23209cu: goto label_23209c;
        case 0x2320a0u: goto label_2320a0;
        case 0x2320a4u: goto label_2320a4;
        case 0x2320a8u: goto label_2320a8;
        case 0x2320acu: goto label_2320ac;
        default: break;
    }

    ctx->pc = 0x231f38u;

label_231f38:
    // 0x231f38: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x231f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_231f3c:
    // 0x231f3c: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x231f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
label_231f40:
    // 0x231f40: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x231f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_231f44:
    // 0x231f44: 0x24c6aea0  addiu       $a2, $a2, -0x5160
    ctx->pc = 0x231f44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946464));
label_231f48:
    // 0x231f48: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x231f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
label_231f4c:
    // 0x231f4c: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x231f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
label_231f50:
    // 0x231f50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x231f50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_231f54:
    // 0x231f54: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x231f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_231f58:
    // 0x231f58: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x231f58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_231f5c:
    // 0x231f5c: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x231f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
label_231f60:
    // 0x231f60: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x231f60u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_231f64:
    // 0x231f64: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x231f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
label_231f68:
    // 0x231f68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x231f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_231f6c:
    // 0x231f6c: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x231f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
label_231f70:
    // 0x231f70: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x231f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
label_231f74:
    // 0x231f74: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x231f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_231f78:
    // 0x231f78: 0x8c8e0168  lw          $t6, 0x168($a0)
    ctx->pc = 0x231f78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 360)));
label_231f7c:
    // 0x231f7c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x231f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_231f80:
    // 0x231f80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x231f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_231f84:
    // 0x231f84: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x231f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_231f88:
    // 0x231f88: 0xc08f19e  jal         func_23C678
label_231f8c:
    if (ctx->pc == 0x231F8Cu) {
        ctx->pc = 0x231F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F88u;
        // 0x231f8c: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231F90u;
        goto label_231f90;
    }
    ctx->pc = 0x231F88u;
    SET_GPR_U32(ctx, 31, 0x231F90u);
    ctx->pc = 0x231F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231F88u;
    // 0x231f8c: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x231F88u, 0x231F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231F90u;
label_231f90:
    // 0x231f90: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x231f90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231f94:
    // 0x231f94: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x231f94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_231f98:
    // 0x231f98: 0x11af002c  beq         $t5, $t7, . + 4 + (0x2C << 2)
label_231f9c:
    if (ctx->pc == 0x231F9Cu) {
        ctx->pc = 0x231F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F98u;
        // 0x231f9c: 0x27b20030  addiu       $s2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231FA0u;
        goto label_231fa0;
    }
    ctx->pc = 0x231F98u;
    {
        const bool branch_taken_0x231f98 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x231F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F98u;
        // 0x231f9c: 0x27b20030  addiu       $s2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231f98) {
            ctx->pc = 0x23204Cu;
            goto label_23204c;
        }
    }
    ctx->pc = 0x231FA0u;
label_231fa0:
    // 0x231fa0: 0x2636014c  addiu       $s6, $s1, 0x14C
    ctx->pc = 0x231fa0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 332));
label_231fa4:
    // 0x231fa4: 0x3c150035  lui         $s5, 0x35
    ctx->pc = 0x231fa4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)53 << 16));
label_231fa8:
    // 0x231fa8: 0x3c140035  lui         $s4, 0x35
    ctx->pc = 0x231fa8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)53 << 16));
label_231fac:
    // 0x231fac: 0x8da50008  lw          $a1, 0x8($t5)
    ctx->pc = 0x231facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_231fb0:
    // 0x231fb0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x231fb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_231fb4:
    // 0x231fb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x231fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_231fb8:
    // 0x231fb8: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x231fb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_231fbc:
    // 0x231fbc: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x231fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_231fc0:
    // 0x231fc0: 0x1e0f809  jalr        $t7
label_231fc4:
    if (ctx->pc == 0x231FC4u) {
        ctx->pc = 0x231FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231FC0u;
        // 0x231fc4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231FC8u;
        goto label_231fc8;
    }
    ctx->pc = 0x231FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231FC8u);
        ctx->pc = 0x231FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231FC0u;
        // 0x231fc4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231FC0u, 0x231FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231FC8u;
label_231fc8:
    // 0x231fc8: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x231fc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_231fcc:
    // 0x231fcc: 0x26a581f0  addiu       $a1, $s5, -0x7E10
    ctx->pc = 0x231fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294935024));
label_231fd0:
    // 0x231fd0: 0x26868130  addiu       $a2, $s4, -0x7ED0
    ctx->pc = 0x231fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294934832));
label_231fd4:
    // 0x231fd4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x231fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_231fd8:
    // 0x231fd8: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
label_231fdc:
    if (ctx->pc == 0x231FDCu) {
        ctx->pc = 0x231FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231FD8u;
        // 0x231fdc: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231FE0u;
        goto label_231fe0;
    }
    ctx->pc = 0x231FD8u;
    {
        const bool branch_taken_0x231fd8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x231FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231FD8u;
        // 0x231fdc: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231fd8) {
            ctx->pc = 0x231FECu;
            goto label_231fec;
        }
    }
    ctx->pc = 0x231FE0u;
label_231fe0:
    // 0x231fe0: 0xc07b2c6  jal         func_1ECB18
label_231fe4:
    if (ctx->pc == 0x231FE4u) {
        ctx->pc = 0x231FE8u;
        goto label_231fe8;
    }
    ctx->pc = 0x231FE0u;
    SET_GPR_U32(ctx, 31, 0x231FE8u);
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x231FE0u, 0x231FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231FE8u;
label_231fe8:
    // 0x231fe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x231fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_231fec:
    // 0x231fec: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_231ff0:
    if (ctx->pc == 0x231FF0u) {
        ctx->pc = 0x231FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231FECu;
        // 0x231ff0: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231FF4u;
        goto label_231ff4;
    }
    ctx->pc = 0x231FECu;
    {
        const bool branch_taken_0x231fec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x231FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231FECu;
        // 0x231ff0: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231fec) {
            ctx->pc = 0x23202Cu;
            goto label_23202c;
        }
    }
    ctx->pc = 0x231FF4u;
label_231ff4:
    // 0x231ff4: 0x8de40008  lw          $a0, 0x8($t7)
    ctx->pc = 0x231ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_231ff8:
    // 0x231ff8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231ff8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231ffc:
    // 0x231ffc: 0x8dc20034  lw          $v0, 0x34($t6)
    ctx->pc = 0x231ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_232000:
    // 0x232000: 0x40f809  jalr        $v0
label_232004:
    if (ctx->pc == 0x232004u) {
        ctx->pc = 0x232008u;
        goto label_232008;
    }
    ctx->pc = 0x232000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232008u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232000u, 0x232008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232008u;
label_232008:
    // 0x232008: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x232008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_23200c:
    // 0x23200c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x23200cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_232010:
    // 0x232010: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_232014:
    if (ctx->pc == 0x232014u) {
        ctx->pc = 0x232014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232010u;
        // 0x232014: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232018u;
        goto label_232018;
    }
    ctx->pc = 0x232010u;
    {
        const bool branch_taken_0x232010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232010u;
        // 0x232014: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232010) {
            ctx->pc = 0x232078u;
            goto label_232078;
        }
    }
    ctx->pc = 0x232018u;
label_232018:
    // 0x232018: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x232018u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_23201c:
    // 0x23201c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x23201cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_232020:
    // 0x232020: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x232020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_232024:
    // 0x232024: 0xc05c188  jal         func_170620
label_232028:
    if (ctx->pc == 0x232028u) {
        ctx->pc = 0x23202Cu;
        goto label_23202c;
    }
    ctx->pc = 0x232024u;
    SET_GPR_U32(ctx, 31, 0x23202Cu);
    ctx->pc = 0x170620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170620u, 0x232024u, 0x23202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23202Cu;
label_23202c:
    // 0x23202c: 0xc08eed0  jal         func_23BB40
label_232030:
    if (ctx->pc == 0x232030u) {
        ctx->pc = 0x232030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23202Cu;
        // 0x232030: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232034u;
        goto label_232034;
    }
    ctx->pc = 0x23202Cu;
    SET_GPR_U32(ctx, 31, 0x232034u);
    ctx->pc = 0x232030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23202Cu;
    // 0x232030: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x23202Cu, 0x232034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232034u;
label_232034:
    // 0x232034: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x232034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_232038:
    // 0x232038: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x232038u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23203c:
    // 0x23203c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x23203cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_232040:
    // 0x232040: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x232040u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_232044:
    // 0x232044: 0x15cfffd9  bne         $t6, $t7, . + 4 + (-0x27 << 2)
label_232048:
    if (ctx->pc == 0x232048u) {
        ctx->pc = 0x232048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232044u;
        // 0x232048: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23204Cu;
        goto label_23204c;
    }
    ctx->pc = 0x232044u;
    {
        const bool branch_taken_0x232044 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x232048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232044u;
        // 0x232048: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232044) {
            ctx->pc = 0x231FACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231fac;
        }
    }
    ctx->pc = 0x23204Cu;
label_23204c:
    // 0x23204c: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x23204cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_232050:
    // 0x232050: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x232050u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_232054:
    // 0x232054: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x232054u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_232058:
    // 0x232058: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x232058u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_23205c:
    // 0x23205c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x23205cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_232060:
    // 0x232060: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x232060u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_232064:
    // 0x232064: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x232064u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_232068:
    // 0x232068: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x232068u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_23206c:
    // 0x23206c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x23206cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_232070:
    // 0x232070: 0x3e00008  jr          $ra
label_232074:
    if (ctx->pc == 0x232074u) {
        ctx->pc = 0x232074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232070u;
        // 0x232074: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232078u;
        goto label_232078;
    }
    ctx->pc = 0x232070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232070u;
        // 0x232074: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232078u;
label_232078:
    // 0x232078: 0x8ecf0004  lw          $t7, 0x4($s6)
    ctx->pc = 0x232078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_23207c:
    // 0x23207c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x23207cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_232080:
    // 0x232080: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x232080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_232084:
    // 0x232084: 0xc08f2e6  jal         func_23CB98
label_232088:
    if (ctx->pc == 0x232088u) {
        ctx->pc = 0x232088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232084u;
        // 0x232088: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23208Cu;
        goto label_23208c;
    }
    ctx->pc = 0x232084u;
    SET_GPR_U32(ctx, 31, 0x23208Cu);
    ctx->pc = 0x232088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232084u;
    // 0x232088: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB98u, 0x232084u, 0x23208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23208Cu;
label_23208c:
    // 0x23208c: 0x8e240120  lw          $a0, 0x120($s1)
    ctx->pc = 0x23208cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
label_232090:
    // 0x232090: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x232090u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232094:
    // 0x232094: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x232094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_232098:
    // 0x232098: 0x40f809  jalr        $v0
label_23209c:
    if (ctx->pc == 0x23209Cu) {
        ctx->pc = 0x23209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232098u;
        // 0x23209c: 0x8e100024  lw          $s0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2320A0u;
        goto label_2320a0;
    }
    ctx->pc = 0x232098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2320A0u);
        ctx->pc = 0x23209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232098u;
        // 0x23209c: 0x8e100024  lw          $s0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232098u, 0x2320A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2320A0u;
label_2320a0:
    // 0x2320a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2320a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2320a4:
    // 0x2320a4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2320a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2320a8:
    // 0x2320a8: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_2320ac:
    if (ctx->pc == 0x2320ACu) {
        ctx->pc = 0x2320ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2320A8u;
        // 0x2320ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2320B0u;
        goto label_fallthrough_0x2320a8;
    }
    ctx->pc = 0x2320A8u;
    {
        const bool branch_taken_0x2320a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2320ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2320A8u;
        // 0x2320ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2320a8) {
            ctx->pc = 0x232024u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232024;
        }
    }
label_fallthrough_0x2320a8:
    ctx->pc = 0x2320B0u;
}
