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

// Function: sub_0017FC6C
// Address: 0x17fc6c - 0x17fe98
void sub_0017FC6C_0x17fc6c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FC6C_0x17fc6c");
#endif

    switch (ctx->pc) {
        case 0x17fca4u: goto label_17fca4;
        case 0x17fcd4u: goto label_17fcd4;
        case 0x17fce8u: goto label_17fce8;
        case 0x17fd08u: goto label_17fd08;
        case 0x17fd20u: goto label_17fd20;
        case 0x17fd44u: goto label_17fd44;
        case 0x17fd68u: goto label_17fd68;
        case 0x17fd84u: goto label_17fd84;
        case 0x17fdb8u: goto label_17fdb8;
        case 0x17fdc0u: goto label_17fdc0;
        case 0x17fdf0u: goto label_17fdf0;
        case 0x17fe04u: goto label_17fe04;
        case 0x17fe2cu: goto label_17fe2c;
        case 0x17fe5cu: goto label_17fe5c;
        case 0x17fe80u: goto label_17fe80;
        default: break;
    }

    ctx->pc = 0x17fc6cu;

    // 0x17fc6c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17fc6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17fc70: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17fc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17fc74: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17fc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17fc78: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17fc78u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fc7c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17fc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17fc80: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fc80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fc84: 0x8dee43cc  lw          $t6, 0x43CC($t7)
    ctx->pc = 0x17fc84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17356)));
    // 0x17fc88: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17fc88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17fc8c: 0x11cf007c  beq         $t6, $t7, . + 4 + (0x7C << 2)
    ctx->pc = 0x17FC8Cu;
    {
        const bool branch_taken_0x17fc8c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17fc8c) {
            ctx->pc = 0x17FE80u;
            goto label_17fe80;
        }
    }
    ctx->pc = 0x17FC94u;
    // 0x17fc94: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fc94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fc98: 0x8de443c8  lw          $a0, 0x43C8($t7)
    ctx->pc = 0x17fc98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17352)));
    // 0x17fc9c: 0xc082918  jal         func_20A460
    ctx->pc = 0x17FC9Cu;
    SET_GPR_U32(ctx, 31, 0x17FCA4u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17FC9Cu, 0x17FCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FCA4u;
label_17fca4:
    // 0x17fca4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fca8: 0x8def44d0  lw          $t7, 0x44D0($t7)
    ctx->pc = 0x17fca8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17616)));
    // 0x17fcac: 0x11e00044  beqz        $t7, . + 4 + (0x44 << 2)
    ctx->pc = 0x17FCACu;
    {
        const bool branch_taken_0x17fcac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fcac) {
            ctx->pc = 0x17FDC0u;
            goto label_17fdc0;
        }
    }
    ctx->pc = 0x17FCB4u;
    // 0x17fcb4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17fcb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fcb8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fcb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fcbc: 0x8def44cc  lw          $t7, 0x44CC($t7)
    ctx->pc = 0x17fcbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17612)));
    // 0x17fcc0: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x17fcc0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x17fcc4: 0x8dc443cc  lw          $a0, 0x43CC($t6)
    ctx->pc = 0x17fcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 17356)));
    // 0x17fcc8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x17fcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fccc: 0xc060970  jal         func_1825C0
    ctx->pc = 0x17FCCCu;
    SET_GPR_U32(ctx, 31, 0x17FCD4u);
    ctx->pc = 0x1825C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1825C0u, 0x17FCCCu, 0x17FCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FCD4u;
label_17fcd4:
    // 0x17fcd4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fcd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fcd8: 0x25ef43e0  addiu       $t7, $t7, 0x43E0
    ctx->pc = 0x17fcd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17376));
    // 0x17fcdc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17fcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fce0: 0xc092646  jal         func_249918
    ctx->pc = 0x17FCE0u;
    SET_GPR_U32(ctx, 31, 0x17FCE8u);
    ctx->pc = 0x249918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249918u, 0x17FCE0u, 0x17FCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FCE8u;
label_17fce8:
    // 0x17fce8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17fce8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fcec: 0x15e00034  bnez        $t7, . + 4 + (0x34 << 2)
    ctx->pc = 0x17FCECu;
    {
        const bool branch_taken_0x17fcec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fcec) {
            ctx->pc = 0x17FDC0u;
            goto label_17fdc0;
        }
    }
    ctx->pc = 0x17FCF4u;
    // 0x17fcf4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fcf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fcf8: 0x25ef43e0  addiu       $t7, $t7, 0x43E0
    ctx->pc = 0x17fcf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17376));
    // 0x17fcfc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17fcfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fd00: 0xc09265b  jal         func_24996C
    ctx->pc = 0x17FD00u;
    SET_GPR_U32(ctx, 31, 0x17FD08u);
    ctx->pc = 0x24996Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24996Cu, 0x17FD00u, 0x17FD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FD08u;
label_17fd08:
    // 0x17fd08: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x17fd08u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fd0c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fd0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fd10: 0x8de443cc  lw          $a0, 0x43CC($t7)
    ctx->pc = 0x17fd10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17356)));
    // 0x17fd14: 0x8dc50000  lw          $a1, 0x0($t6)
    ctx->pc = 0x17fd14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x17fd18: 0xc060958  jal         func_182560
    ctx->pc = 0x17FD18u;
    SET_GPR_U32(ctx, 31, 0x17FD20u);
    ctx->pc = 0x182560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182560u, 0x17FD18u, 0x17FD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FD20u;
label_17fd20:
    // 0x17fd20: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x17fd20u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fd24: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17fd24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17fd28: 0x15cf0025  bne         $t6, $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x17FD28u;
    {
        const bool branch_taken_0x17fd28 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x17fd28) {
            ctx->pc = 0x17FDC0u;
            goto label_17fdc0;
        }
    }
    ctx->pc = 0x17FD30u;
    // 0x17fd30: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fd30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fd34: 0x25ef43e0  addiu       $t7, $t7, 0x43E0
    ctx->pc = 0x17fd34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17376));
    // 0x17fd38: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17fd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fd3c: 0xc092668  jal         func_2499A0
    ctx->pc = 0x17FD3Cu;
    SET_GPR_U32(ctx, 31, 0x17FD44u);
    ctx->pc = 0x2499A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2499A0u, 0x17FD3Cu, 0x17FD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FD44u;
label_17fd44:
    // 0x17fd44: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fd44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fd48: 0x8def44d4  lw          $t7, 0x44D4($t7)
    ctx->pc = 0x17fd48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17620)));
    // 0x17fd4c: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x17FD4Cu;
    {
        const bool branch_taken_0x17fd4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fd4c) {
            ctx->pc = 0x17FDC0u;
            goto label_17fdc0;
        }
    }
    ctx->pc = 0x17FD54u;
    // 0x17fd54: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fd54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fd58: 0x25ef43e0  addiu       $t7, $t7, 0x43E0
    ctx->pc = 0x17fd58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17376));
    // 0x17fd5c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17fd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fd60: 0xc092646  jal         func_249918
    ctx->pc = 0x17FD60u;
    SET_GPR_U32(ctx, 31, 0x17FD68u);
    ctx->pc = 0x249918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249918u, 0x17FD60u, 0x17FD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FD68u;
label_17fd68:
    // 0x17fd68: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17fd68u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fd6c: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x17FD6Cu;
    {
        const bool branch_taken_0x17fd6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fd6c) {
            ctx->pc = 0x17FDC0u;
            goto label_17fdc0;
        }
    }
    ctx->pc = 0x17FD74u;
    // 0x17fd74: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fd74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fd78: 0x8de443cc  lw          $a0, 0x43CC($t7)
    ctx->pc = 0x17fd78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17356)));
    // 0x17fd7c: 0xc060968  jal         func_1825A0
    ctx->pc = 0x17FD7Cu;
    SET_GPR_U32(ctx, 31, 0x17FD84u);
    ctx->pc = 0x1825A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1825A0u, 0x17FD7Cu, 0x17FD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FD84u;
label_17fd84:
    // 0x17fd84: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17fd84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fd88: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17fd88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17fd8c: 0xadcf43cc  sw          $t7, 0x43CC($t6)
    ctx->pc = 0x17fd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17356), GPR_U32(ctx, 15));
    // 0x17fd90: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fd90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fd94: 0xade044d0  sw          $zero, 0x44D0($t7)
    ctx->pc = 0x17fd94u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 17616), GPR_U32(ctx, 0));
    // 0x17fd98: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fd98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fd9c: 0xade044c4  sw          $zero, 0x44C4($t7)
    ctx->pc = 0x17fd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 17604), GPR_U32(ctx, 0));
    // 0x17fda0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fda0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fda4: 0xade044d4  sw          $zero, 0x44D4($t7)
    ctx->pc = 0x17fda4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 17620), GPR_U32(ctx, 0));
    // 0x17fda8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fda8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fdac: 0x8de443c8  lw          $a0, 0x43C8($t7)
    ctx->pc = 0x17fdacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17352)));
    // 0x17fdb0: 0xc082910  jal         func_20A440
    ctx->pc = 0x17FDB0u;
    SET_GPR_U32(ctx, 31, 0x17FDB8u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17FDB0u, 0x17FDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FDB8u;
label_17fdb8:
    // 0x17fdb8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x17FDB8u;
    {
        const bool branch_taken_0x17fdb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fdb8) {
            ctx->pc = 0x17FE80u;
            goto label_17fe80;
        }
    }
    ctx->pc = 0x17FDC0u;
label_17fdc0:
    // 0x17fdc0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fdc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fdc4: 0x8def44d0  lw          $t7, 0x44D0($t7)
    ctx->pc = 0x17fdc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17616)));
    // 0x17fdc8: 0x15e00029  bnez        $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x17FDC8u;
    {
        const bool branch_taken_0x17fdc8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fdc8) {
            ctx->pc = 0x17FE70u;
            goto label_17fe70;
        }
    }
    ctx->pc = 0x17FDD0u;
    // 0x17fdd0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fdd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fdd4: 0x8def44c4  lw          $t7, 0x44C4($t7)
    ctx->pc = 0x17fdd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17604)));
    // 0x17fdd8: 0x15e00014  bnez        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x17FDD8u;
    {
        const bool branch_taken_0x17fdd8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fdd8) {
            ctx->pc = 0x17FE2Cu;
            goto label_17fe2c;
        }
    }
    ctx->pc = 0x17FDE0u;
    // 0x17fde0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fde0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fde4: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17fde4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17fde8: 0xc082918  jal         func_20A460
    ctx->pc = 0x17FDE8u;
    SET_GPR_U32(ctx, 31, 0x17FDF0u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17FDE8u, 0x17FDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FDF0u;
label_17fdf0:
    // 0x17fdf0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fdf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fdf4: 0x25ef40dc  addiu       $t7, $t7, 0x40DC
    ctx->pc = 0x17fdf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
    // 0x17fdf8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17fdf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fdfc: 0xc092556  jal         func_249558
    ctx->pc = 0x17FDFCu;
    SET_GPR_U32(ctx, 31, 0x17FE04u);
    ctx->pc = 0x249558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249558u, 0x17FDFCu, 0x17FE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE04u;
label_17fe04:
    // 0x17fe04: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17fe04u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fe08: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x17FE08u;
    {
        const bool branch_taken_0x17fe08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fe08) {
            ctx->pc = 0x17FE1Cu;
            goto label_17fe1c;
        }
    }
    ctx->pc = 0x17FE10u;
    // 0x17fe10: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17fe10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fe14: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17fe14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17fe18: 0xadcf44c4  sw          $t7, 0x44C4($t6)
    ctx->pc = 0x17fe18u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17604), GPR_U32(ctx, 15));
label_17fe1c:
    // 0x17fe1c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fe1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fe20: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17fe20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17fe24: 0xc082910  jal         func_20A440
    ctx->pc = 0x17FE24u;
    SET_GPR_U32(ctx, 31, 0x17FE2Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17FE24u, 0x17FE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE2Cu;
label_17fe2c:
    // 0x17fe2c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fe2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fe30: 0x8def44c4  lw          $t7, 0x44C4($t7)
    ctx->pc = 0x17fe30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17604)));
    // 0x17fe34: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17FE34u;
    {
        const bool branch_taken_0x17fe34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fe34) {
            ctx->pc = 0x17FE70u;
            goto label_17fe70;
        }
    }
    ctx->pc = 0x17FE3Cu;
    // 0x17fe3c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fe3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fe40: 0x8def44c8  lw          $t7, 0x44C8($t7)
    ctx->pc = 0x17fe40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17608)));
    // 0x17fe44: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x17FE44u;
    {
        const bool branch_taken_0x17fe44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fe44) {
            ctx->pc = 0x17FE70u;
            goto label_17fe70;
        }
    }
    ctx->pc = 0x17FE4Cu;
    // 0x17fe4c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fe4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fe50: 0x8de443cc  lw          $a0, 0x43CC($t7)
    ctx->pc = 0x17fe50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17356)));
    // 0x17fe54: 0xc060960  jal         func_182580
    ctx->pc = 0x17FE54u;
    SET_GPR_U32(ctx, 31, 0x17FE5Cu);
    ctx->pc = 0x182580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182580u, 0x17FE54u, 0x17FE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE5Cu;
label_17fe5c:
    // 0x17fe5c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17fe5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fe60: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17fe60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17fe64: 0xadcf44d0  sw          $t7, 0x44D0($t6)
    ctx->pc = 0x17fe64u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17616), GPR_U32(ctx, 15));
    // 0x17fe68: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fe68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fe6c: 0xade044c8  sw          $zero, 0x44C8($t7)
    ctx->pc = 0x17fe6cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 17608), GPR_U32(ctx, 0));
label_17fe70:
    // 0x17fe70: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fe70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fe74: 0x8de443c8  lw          $a0, 0x43C8($t7)
    ctx->pc = 0x17fe74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17352)));
    // 0x17fe78: 0xc082910  jal         func_20A440
    ctx->pc = 0x17FE78u;
    SET_GPR_U32(ctx, 31, 0x17FE80u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17FE78u, 0x17FE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE80u;
label_17fe80:
    // 0x17fe80: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17fe80u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fe84: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17fe84u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17fe88: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17fe88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17fe8c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17fe8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17fe90: 0x3e00008  jr          $ra
    ctx->pc = 0x17FE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FE98u;
}
