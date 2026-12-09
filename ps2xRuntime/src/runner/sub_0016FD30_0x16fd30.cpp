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

// Function: sub_0016FD30
// Address: 0x16fd30 - 0x16fef8
void sub_0016FD30_0x16fd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FD30_0x16fd30");
#endif

    switch (ctx->pc) {
        case 0x16fd30u: goto label_16fd30;
        case 0x16fd34u: goto label_16fd34;
        case 0x16fd38u: goto label_16fd38;
        case 0x16fd3cu: goto label_16fd3c;
        case 0x16fd40u: goto label_16fd40;
        case 0x16fd44u: goto label_16fd44;
        case 0x16fd48u: goto label_16fd48;
        case 0x16fd4cu: goto label_16fd4c;
        case 0x16fd50u: goto label_16fd50;
        case 0x16fd54u: goto label_16fd54;
        case 0x16fd58u: goto label_16fd58;
        case 0x16fd5cu: goto label_16fd5c;
        case 0x16fd60u: goto label_16fd60;
        case 0x16fd64u: goto label_16fd64;
        case 0x16fd68u: goto label_16fd68;
        case 0x16fd6cu: goto label_16fd6c;
        case 0x16fd70u: goto label_16fd70;
        case 0x16fd74u: goto label_16fd74;
        case 0x16fd78u: goto label_16fd78;
        case 0x16fd7cu: goto label_16fd7c;
        case 0x16fd80u: goto label_16fd80;
        case 0x16fd84u: goto label_16fd84;
        case 0x16fd88u: goto label_16fd88;
        case 0x16fd8cu: goto label_16fd8c;
        case 0x16fd90u: goto label_16fd90;
        case 0x16fd94u: goto label_16fd94;
        case 0x16fd98u: goto label_16fd98;
        case 0x16fd9cu: goto label_16fd9c;
        case 0x16fda0u: goto label_16fda0;
        case 0x16fda4u: goto label_16fda4;
        case 0x16fda8u: goto label_16fda8;
        case 0x16fdacu: goto label_16fdac;
        case 0x16fdb0u: goto label_16fdb0;
        case 0x16fdb4u: goto label_16fdb4;
        case 0x16fdb8u: goto label_16fdb8;
        case 0x16fdbcu: goto label_16fdbc;
        case 0x16fdc0u: goto label_16fdc0;
        case 0x16fdc4u: goto label_16fdc4;
        case 0x16fdc8u: goto label_16fdc8;
        case 0x16fdccu: goto label_16fdcc;
        case 0x16fdd0u: goto label_16fdd0;
        case 0x16fdd4u: goto label_16fdd4;
        case 0x16fdd8u: goto label_16fdd8;
        case 0x16fddcu: goto label_16fddc;
        case 0x16fde0u: goto label_16fde0;
        case 0x16fde4u: goto label_16fde4;
        case 0x16fde8u: goto label_16fde8;
        case 0x16fdecu: goto label_16fdec;
        case 0x16fdf0u: goto label_16fdf0;
        case 0x16fdf4u: goto label_16fdf4;
        case 0x16fdf8u: goto label_16fdf8;
        case 0x16fdfcu: goto label_16fdfc;
        case 0x16fe00u: goto label_16fe00;
        case 0x16fe04u: goto label_16fe04;
        case 0x16fe08u: goto label_16fe08;
        case 0x16fe0cu: goto label_16fe0c;
        case 0x16fe10u: goto label_16fe10;
        case 0x16fe14u: goto label_16fe14;
        case 0x16fe18u: goto label_16fe18;
        case 0x16fe1cu: goto label_16fe1c;
        case 0x16fe20u: goto label_16fe20;
        case 0x16fe24u: goto label_16fe24;
        case 0x16fe28u: goto label_16fe28;
        case 0x16fe2cu: goto label_16fe2c;
        case 0x16fe30u: goto label_16fe30;
        case 0x16fe34u: goto label_16fe34;
        case 0x16fe38u: goto label_16fe38;
        case 0x16fe3cu: goto label_16fe3c;
        case 0x16fe40u: goto label_16fe40;
        case 0x16fe44u: goto label_16fe44;
        case 0x16fe48u: goto label_16fe48;
        case 0x16fe4cu: goto label_16fe4c;
        case 0x16fe50u: goto label_16fe50;
        case 0x16fe54u: goto label_16fe54;
        case 0x16fe58u: goto label_16fe58;
        case 0x16fe5cu: goto label_16fe5c;
        case 0x16fe60u: goto label_16fe60;
        case 0x16fe64u: goto label_16fe64;
        case 0x16fe68u: goto label_16fe68;
        case 0x16fe6cu: goto label_16fe6c;
        case 0x16fe70u: goto label_16fe70;
        case 0x16fe74u: goto label_16fe74;
        case 0x16fe78u: goto label_16fe78;
        case 0x16fe7cu: goto label_16fe7c;
        case 0x16fe80u: goto label_16fe80;
        case 0x16fe84u: goto label_16fe84;
        case 0x16fe88u: goto label_16fe88;
        case 0x16fe8cu: goto label_16fe8c;
        case 0x16fe90u: goto label_16fe90;
        case 0x16fe94u: goto label_16fe94;
        case 0x16fe98u: goto label_16fe98;
        case 0x16fe9cu: goto label_16fe9c;
        case 0x16fea0u: goto label_16fea0;
        case 0x16fea4u: goto label_16fea4;
        case 0x16fea8u: goto label_16fea8;
        case 0x16feacu: goto label_16feac;
        case 0x16feb0u: goto label_16feb0;
        case 0x16feb4u: goto label_16feb4;
        case 0x16feb8u: goto label_16feb8;
        case 0x16febcu: goto label_16febc;
        case 0x16fec0u: goto label_16fec0;
        case 0x16fec4u: goto label_16fec4;
        case 0x16fec8u: goto label_16fec8;
        case 0x16feccu: goto label_16fecc;
        case 0x16fed0u: goto label_16fed0;
        case 0x16fed4u: goto label_16fed4;
        case 0x16fed8u: goto label_16fed8;
        case 0x16fedcu: goto label_16fedc;
        case 0x16fee0u: goto label_16fee0;
        case 0x16fee4u: goto label_16fee4;
        case 0x16fee8u: goto label_16fee8;
        case 0x16feecu: goto label_16feec;
        case 0x16fef0u: goto label_16fef0;
        case 0x16fef4u: goto label_16fef4;
        default: break;
    }

    ctx->pc = 0x16fd30u;

label_16fd30:
    // 0x16fd30: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x16fd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_16fd34:
    // 0x16fd34: 0xffbf00e8  sd          $ra, 0xE8($sp)
    ctx->pc = 0x16fd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 31));
label_16fd38:
    // 0x16fd38: 0xffb000b0  sd          $s0, 0xB0($sp)
    ctx->pc = 0x16fd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 16));
label_16fd3c:
    // 0x16fd3c: 0xffb100b8  sd          $s1, 0xB8($sp)
    ctx->pc = 0x16fd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 17));
label_16fd40:
    // 0x16fd40: 0xffb200c0  sd          $s2, 0xC0($sp)
    ctx->pc = 0x16fd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 18));
label_16fd44:
    // 0x16fd44: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x16fd44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_16fd48:
    // 0x16fd48: 0xffb300c8  sd          $s3, 0xC8($sp)
    ctx->pc = 0x16fd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 19));
label_16fd4c:
    // 0x16fd4c: 0xa6800a  movz        $s0, $a1, $a2
    ctx->pc = 0x16fd4cu;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
label_16fd50:
    // 0x16fd50: 0xffb400d0  sd          $s4, 0xD0($sp)
    ctx->pc = 0x16fd50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 20));
label_16fd54:
    // 0x16fd54: 0x24910110  addiu       $s1, $a0, 0x110
    ctx->pc = 0x16fd54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 272));
label_16fd58:
    // 0x16fd58: 0xffb500d8  sd          $s5, 0xD8($sp)
    ctx->pc = 0x16fd58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 21));
label_16fd5c:
    // 0x16fd5c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16fd5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16fd60:
    // 0x16fd60: 0xffb600e0  sd          $s6, 0xE0($sp)
    ctx->pc = 0x16fd60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 22));
label_16fd64:
    // 0x16fd64: 0x24950150  addiu       $s5, $a0, 0x150
    ctx->pc = 0x16fd64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
label_16fd68:
    // 0x16fd68: 0x8c8d0020  lw          $t5, 0x20($a0)
    ctx->pc = 0x16fd68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_16fd6c:
    // 0x16fd6c: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x16fd6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_16fd70:
    // 0x16fd70: 0x8dae0038  lw          $t6, 0x38($t5)
    ctx->pc = 0x16fd70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 56)));
label_16fd74:
    // 0x16fd74: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x16fd74u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_16fd78:
    // 0x16fd78: 0x8dac0000  lw          $t4, 0x0($t5)
    ctx->pc = 0x16fd78u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16fd7c:
    // 0x16fd7c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16fd7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16fd80:
    // 0x16fd80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16fd80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16fd84:
    // 0x16fd84: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x16fd84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_16fd88:
    // 0x16fd88: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x16fd88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
label_16fd8c:
    // 0x16fd8c: 0x18fa021  addu        $s4, $t4, $t7
    ctx->pc = 0x16fd8cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
label_16fd90:
    // 0x16fd90: 0xc05b9e0  jal         func_16E780
label_16fd94:
    if (ctx->pc == 0x16FD94u) {
        ctx->pc = 0x16FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FD90u;
        // 0x16fd94: 0x26930004  addiu       $s3, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FD98u;
        goto label_16fd98;
    }
    ctx->pc = 0x16FD90u;
    SET_GPR_U32(ctx, 31, 0x16FD98u);
    ctx->pc = 0x16FD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FD90u;
    // 0x16fd94: 0x26930004  addiu       $s3, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E780u, 0x16FD90u, 0x16FD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FD98u;
label_16fd98:
    // 0x16fd98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16fd98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16fd9c:
    // 0x16fd9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16fd9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16fda0:
    // 0x16fda0: 0xc0794ba  jal         func_1E52E8
label_16fda4:
    if (ctx->pc == 0x16FDA4u) {
        ctx->pc = 0x16FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FDA0u;
        // 0x16fda4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FDA8u;
        goto label_16fda8;
    }
    ctx->pc = 0x16FDA0u;
    SET_GPR_U32(ctx, 31, 0x16FDA8u);
    ctx->pc = 0x16FDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FDA0u;
    // 0x16fda4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52E8u, 0x16FDA0u, 0x16FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FDA8u;
label_16fda8:
    // 0x16fda8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16fda8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16fdac:
    // 0x16fdac: 0xc05ba2e  jal         func_16E8B8
label_16fdb0:
    if (ctx->pc == 0x16FDB0u) {
        ctx->pc = 0x16FDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FDACu;
        // 0x16fdb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FDB4u;
        goto label_16fdb4;
    }
    ctx->pc = 0x16FDACu;
    SET_GPR_U32(ctx, 31, 0x16FDB4u);
    ctx->pc = 0x16FDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FDACu;
    // 0x16fdb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E8B8u, 0x16FDACu, 0x16FDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FDB4u;
label_16fdb4:
    // 0x16fdb4: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x16fdb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_16fdb8:
    // 0x16fdb8: 0x25ef3230  addiu       $t7, $t7, 0x3230
    ctx->pc = 0x16fdb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12848));
label_16fdbc:
    // 0x16fdbc: 0x16af0039  bne         $s5, $t7, . + 4 + (0x39 << 2)
label_16fdc0:
    if (ctx->pc == 0x16FDC0u) {
        ctx->pc = 0x16FDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FDBCu;
        // 0x16fdc0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FDC4u;
        goto label_16fdc4;
    }
    ctx->pc = 0x16FDBCu;
    {
        const bool branch_taken_0x16fdbc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x16FDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FDBCu;
        // 0x16fdc0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fdbc) {
            ctx->pc = 0x16FEA4u;
            goto label_16fea4;
        }
    }
    ctx->pc = 0x16FDC4u;
label_16fdc4:
    // 0x16fdc4: 0x784f0000  lq          $t7, 0x0($v0)
    ctx->pc = 0x16fdc4u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_16fdc8:
    // 0x16fdc8: 0x7faf0080  sq          $t7, 0x80($sp)
    ctx->pc = 0x16fdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 15));
label_16fdcc:
    // 0x16fdcc: 0x784e0010  lq          $t6, 0x10($v0)
    ctx->pc = 0x16fdccu;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_16fdd0:
    // 0x16fdd0: 0x7fae0090  sq          $t6, 0x90($sp)
    ctx->pc = 0x16fdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 14));
label_16fdd4:
    // 0x16fdd4: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x16fdd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_16fdd8:
    // 0x16fdd8: 0x19e00026  blez        $t7, . + 4 + (0x26 << 2)
label_16fddc:
    if (ctx->pc == 0x16FDDCu) {
        ctx->pc = 0x16FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FDD8u;
        // 0x16fddc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FDE0u;
        goto label_16fde0;
    }
    ctx->pc = 0x16FDD8u;
    {
        const bool branch_taken_0x16fdd8 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x16FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FDD8u;
        // 0x16fddc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fdd8) {
            ctx->pc = 0x16FE74u;
            goto label_16fe74;
        }
    }
    ctx->pc = 0x16FDE0u;
label_16fde0:
    // 0x16fde0: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x16fde0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_16fde4:
    // 0x16fde4: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x16fde4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_16fde8:
    // 0x16fde8: 0x25f134d0  addiu       $s1, $t7, 0x34D0
    ctx->pc = 0x16fde8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 13520));
label_16fdec:
    // 0x16fdec: 0x27b50040  addiu       $s5, $sp, 0x40
    ctx->pc = 0x16fdecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_16fdf0:
    // 0x16fdf0: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x16fdf0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16fdf4:
    // 0x16fdf4: 0x8e6b0000  lw          $t3, 0x0($s3)
    ctx->pc = 0x16fdf4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_16fdf8:
    // 0x16fdf8: 0xb78c0  sll         $t7, $t3, 3
    ctx->pc = 0x16fdf8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
label_16fdfc:
    // 0x16fdfc: 0x1f16821  addu        $t5, $t7, $s1
    ctx->pc = 0x16fdfcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
label_16fe00:
    // 0x16fe00: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x16fe00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_16fe04:
    // 0x16fe04: 0xe7843  sra         $t7, $t6, 1
    ctx->pc = 0x16fe04u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 1));
label_16fe08:
    // 0x16fe08: 0x31ce0001  andi        $t6, $t6, 0x1
    ctx->pc = 0x16fe08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
label_16fe0c:
    // 0x16fe0c: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x16fe0cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_16fe10:
    // 0x16fe10: 0x11c00022  beqz        $t6, . + 4 + (0x22 << 2)
label_16fe14:
    if (ctx->pc == 0x16FE14u) {
        ctx->pc = 0x16FE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE10u;
        // 0x16fe14: 0x24f6021  addu        $t4, $s2, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FE18u;
        goto label_16fe18;
    }
    ctx->pc = 0x16FE10u;
    {
        const bool branch_taken_0x16fe10 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE10u;
        // 0x16fe14: 0x24f6021  addu        $t4, $s2, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fe10) {
            ctx->pc = 0x16FE9Cu;
            goto label_16fe9c;
        }
    }
    ctx->pc = 0x16FE18u;
label_16fe18:
    // 0x16fe18: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x16fe18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16fe1c:
    // 0x16fe1c: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x16fe1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_16fe20:
    // 0x16fe20: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x16fe20u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_16fe24:
    // 0x16fe24: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x16fe24u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_16fe28:
    // 0x16fe28: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16fe28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_16fe2c:
    // 0x16fe2c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x16fe2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16fe30:
    // 0x16fe30: 0xb78c0  sll         $t7, $t3, 3
    ctx->pc = 0x16fe30u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
label_16fe34:
    // 0x16fe34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16fe34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_16fe38:
    // 0x16fe38: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x16fe38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
label_16fe3c:
    // 0x16fe3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x16fe3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_16fe40:
    // 0x16fe40: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x16fe40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_16fe44:
    // 0x16fe44: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x16fe44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_16fe48:
    // 0x16fe48: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16fe48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_16fe4c:
    // 0x16fe4c: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16fe4cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16fe50:
    // 0x16fe50: 0x1c0f809  jalr        $t6
label_16fe54:
    if (ctx->pc == 0x16FE54u) {
        ctx->pc = 0x16FE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE50u;
        // 0x16fe54: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FE58u;
        goto label_16fe58;
    }
    ctx->pc = 0x16FE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16FE58u);
        ctx->pc = 0x16FE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE50u;
        // 0x16fe54: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FE50u, 0x16FE58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16FE58u;
label_16fe58:
    // 0x16fe58: 0x8e4e0020  lw          $t6, 0x20($s2)
    ctx->pc = 0x16fe58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_16fe5c:
    // 0x16fe5c: 0x8e6c0004  lw          $t4, 0x4($s3)
    ctx->pc = 0x16fe5cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_16fe60:
    // 0x16fe60: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x16fe60u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16fe64:
    // 0x16fe64: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x16fe64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_16fe68:
    // 0x16fe68: 0x20f782a  slt         $t7, $s0, $t7
    ctx->pc = 0x16fe68u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_16fe6c:
    // 0x16fe6c: 0x15e0ffe1  bnez        $t7, . + 4 + (-0x1F << 2)
label_16fe70:
    if (ctx->pc == 0x16FE70u) {
        ctx->pc = 0x16FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE6Cu;
        // 0x16fe70: 0x1ac9821  addu        $s3, $t5, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FE74u;
        goto label_16fe74;
    }
    ctx->pc = 0x16FE6Cu;
    {
        const bool branch_taken_0x16fe6c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x16FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE6Cu;
        // 0x16fe70: 0x1ac9821  addu        $s3, $t5, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fe6c) {
            ctx->pc = 0x16FDF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16fdf4;
        }
    }
    ctx->pc = 0x16FE74u;
label_16fe74:
    // 0x16fe74: 0xdfb000b0  ld          $s0, 0xB0($sp)
    ctx->pc = 0x16fe74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_16fe78:
    // 0x16fe78: 0xdfb100b8  ld          $s1, 0xB8($sp)
    ctx->pc = 0x16fe78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_16fe7c:
    // 0x16fe7c: 0xdfb200c0  ld          $s2, 0xC0($sp)
    ctx->pc = 0x16fe7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_16fe80:
    // 0x16fe80: 0xdfb300c8  ld          $s3, 0xC8($sp)
    ctx->pc = 0x16fe80u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_16fe84:
    // 0x16fe84: 0xdfb400d0  ld          $s4, 0xD0($sp)
    ctx->pc = 0x16fe84u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_16fe88:
    // 0x16fe88: 0xdfb500d8  ld          $s5, 0xD8($sp)
    ctx->pc = 0x16fe88u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_16fe8c:
    // 0x16fe8c: 0xdfb600e0  ld          $s6, 0xE0($sp)
    ctx->pc = 0x16fe8cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_16fe90:
    // 0x16fe90: 0xdfbf00e8  ld          $ra, 0xE8($sp)
    ctx->pc = 0x16fe90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 232)));
label_16fe94:
    // 0x16fe94: 0x3e00008  jr          $ra
label_16fe98:
    if (ctx->pc == 0x16FE98u) {
        ctx->pc = 0x16FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE94u;
        // 0x16fe98: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FE9Cu;
        goto label_16fe9c;
    }
    ctx->pc = 0x16FE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE94u;
        // 0x16fe98: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FE9Cu;
label_16fe9c:
    // 0x16fe9c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_16fea0:
    if (ctx->pc == 0x16FEA0u) {
        ctx->pc = 0x16FEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE9Cu;
        // 0x16fea0: 0x8dae0000  lw          $t6, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FEA4u;
        goto label_16fea4;
    }
    ctx->pc = 0x16FE9Cu;
    {
        const bool branch_taken_0x16fe9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE9Cu;
        // 0x16fea0: 0x8dae0000  lw          $t6, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fe9c) {
            ctx->pc = 0x16FE30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16fe30;
        }
    }
    ctx->pc = 0x16FEA4u;
label_16fea4:
    // 0x16fea4: 0x144f0006  bne         $v0, $t7, . + 4 + (0x6 << 2)
label_16fea8:
    if (ctx->pc == 0x16FEA8u) {
        ctx->pc = 0x16FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FEA4u;
        // 0x16fea8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FEACu;
        goto label_16feac;
    }
    ctx->pc = 0x16FEA4u;
    {
        const bool branch_taken_0x16fea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x16FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FEA4u;
        // 0x16fea8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fea4) {
            ctx->pc = 0x16FEC0u;
            goto label_16fec0;
        }
    }
    ctx->pc = 0x16FEACu;
label_16feac:
    // 0x16feac: 0x7aaf0010  lq          $t7, 0x10($s5)
    ctx->pc = 0x16feacu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 21), 16)));
label_16feb0:
    // 0x16feb0: 0x7a4e0150  lq          $t6, 0x150($s2)
    ctx->pc = 0x16feb0u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 18), 336)));
label_16feb4:
    // 0x16feb4: 0x7faf0090  sq          $t7, 0x90($sp)
    ctx->pc = 0x16feb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 15));
label_16feb8:
    // 0x16feb8: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
label_16febc:
    if (ctx->pc == 0x16FEBCu) {
        ctx->pc = 0x16FEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FEB8u;
        // 0x16febc: 0x7fae0080  sq          $t6, 0x80($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FEC0u;
        goto label_16fec0;
    }
    ctx->pc = 0x16FEB8u;
    {
        const bool branch_taken_0x16feb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FEB8u;
        // 0x16febc: 0x7fae0080  sq          $t6, 0x80($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16feb8) {
            ctx->pc = 0x16FDD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16fdd4;
        }
    }
    ctx->pc = 0x16FEC0u;
label_16fec0:
    // 0x16fec0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x16fec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_16fec4:
    // 0x16fec4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x16fec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_16fec8:
    // 0x16fec8: 0xc079542  jal         func_1E5508
label_16fecc:
    if (ctx->pc == 0x16FECCu) {
        ctx->pc = 0x16FECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FEC8u;
        // 0x16fecc: 0x27b00090  addiu       $s0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FED0u;
        goto label_16fed0;
    }
    ctx->pc = 0x16FEC8u;
    SET_GPR_U32(ctx, 31, 0x16FED0u);
    ctx->pc = 0x16FECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FEC8u;
    // 0x16fecc: 0x27b00090  addiu       $s0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5508u, 0x16FEC8u, 0x16FED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FED0u;
label_16fed0:
    // 0x16fed0: 0x26450160  addiu       $a1, $s2, 0x160
    ctx->pc = 0x16fed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 352));
label_16fed4:
    // 0x16fed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16fed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16fed8:
    // 0x16fed8: 0xc079542  jal         func_1E5508
label_16fedc:
    if (ctx->pc == 0x16FEDCu) {
        ctx->pc = 0x16FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FED8u;
        // 0x16fedc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FEE0u;
        goto label_16fee0;
    }
    ctx->pc = 0x16FED8u;
    SET_GPR_U32(ctx, 31, 0x16FEE0u);
    ctx->pc = 0x16FEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FED8u;
    // 0x16fedc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5508u, 0x16FED8u, 0x16FEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FEE0u;
label_16fee0:
    // 0x16fee0: 0x26260010  addiu       $a2, $s1, 0x10
    ctx->pc = 0x16fee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_16fee4:
    // 0x16fee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16fee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16fee8:
    // 0x16fee8: 0xc079536  jal         func_1E54D8
label_16feec:
    if (ctx->pc == 0x16FEECu) {
        ctx->pc = 0x16FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FEE8u;
        // 0x16feec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FEF0u;
        goto label_16fef0;
    }
    ctx->pc = 0x16FEE8u;
    SET_GPR_U32(ctx, 31, 0x16FEF0u);
    ctx->pc = 0x16FEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FEE8u;
    // 0x16feec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E54D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E54D8u, 0x16FEE8u, 0x16FEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FEF0u;
label_16fef0:
    // 0x16fef0: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
label_16fef4:
    if (ctx->pc == 0x16FEF4u) {
        ctx->pc = 0x16FEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FEF0u;
        // 0x16fef4: 0x8e8f0000  lw          $t7, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FEF8u;
        goto label_fallthrough_0x16fef0;
    }
    ctx->pc = 0x16FEF0u;
    {
        const bool branch_taken_0x16fef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FEF0u;
        // 0x16fef4: 0x8e8f0000  lw          $t7, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fef0) {
            ctx->pc = 0x16FDD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16fdd8;
        }
    }
label_fallthrough_0x16fef0:
    ctx->pc = 0x16FEF8u;
}
