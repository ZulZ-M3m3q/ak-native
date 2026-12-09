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

// Function: sub_0018FCD8
// Address: 0x18fcd8 - 0x18fee8
void sub_0018FCD8_0x18fcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018FCD8_0x18fcd8");
#endif

    switch (ctx->pc) {
        case 0x18fcf0u: goto label_18fcf0;
        case 0x18fd14u: goto label_18fd14;
        case 0x18fd50u: goto label_18fd50;
        case 0x18fd7cu: goto label_18fd7c;
        case 0x18fdc0u: goto label_18fdc0;
        case 0x18fde0u: goto label_18fde0;
        case 0x18fe04u: goto label_18fe04;
        case 0x18fe14u: goto label_18fe14;
        case 0x18fe20u: goto label_18fe20;
        case 0x18fe30u: goto label_18fe30;
        case 0x18fe64u: goto label_18fe64;
        case 0x18fe6cu: goto label_18fe6c;
        case 0x18fe74u: goto label_18fe74;
        case 0x18fe7cu: goto label_18fe7c;
        case 0x18fe88u: goto label_18fe88;
        case 0x18fea0u: goto label_18fea0;
        default: break;
    }

    ctx->pc = 0x18fcd8u;

    // 0x18fcd8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18fcd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18fcdc: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x18fcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x18fce0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x18fce0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x18fce4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x18fce4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x18fce8: 0x3e00008  jr          $ra
    ctx->pc = 0x18FCE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18FCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FCE8u;
        // 0x18fcec: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FCE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18FCF0u;
label_18fcf0:
    // 0x18fcf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18fcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18fcf4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18fcf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18fcf8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18fcf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18fcfc: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x18fcfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x18fd00: 0x15e0003c  bnez        $t7, . + 4 + (0x3C << 2)
    ctx->pc = 0x18FD00u;
    {
        const bool branch_taken_0x18fd00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FD00u;
        // 0x18fd04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fd00) {
            ctx->pc = 0x18FDF4u;
            goto label_18fdf4;
        }
    }
    ctx->pc = 0x18FD08u;
    // 0x18fd08: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x18fd08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x18fd0c: 0xc0659ee  jal         func_1967B8
    ctx->pc = 0x18FD0Cu;
    SET_GPR_U32(ctx, 31, 0x18FD14u);
    ctx->pc = 0x18FD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FD0Cu;
    // 0x18fd10: 0x24844a00  addiu       $a0, $a0, 0x4A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1967B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1967B8u, 0x18FD0Cu, 0x18FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FD14u;
label_18fd14:
    // 0x18fd14: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x18fd14u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x18fd18: 0x3c0b7000  lui         $t3, 0x7000
    ctx->pc = 0x18fd18u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)28672 << 16));
    // 0x18fd1c: 0x25ce3c80  addiu       $t6, $t6, 0x3C80
    ctx->pc = 0x18fd1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15488));
    // 0x18fd20: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x18fd20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x18fd24: 0x8dca0014  lw          $t2, 0x14($t6)
    ctx->pc = 0x18fd24u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x18fd28: 0x25c8002c  addiu       $t0, $t6, 0x2C
    ctx->pc = 0x18fd28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), 44));
    // 0x18fd2c: 0x8dcc002c  lw          $t4, 0x2C($t6)
    ctx->pc = 0x18fd2cu;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x2E3CACu));
    // 0x18fd30: 0x254d0020  addiu       $t5, $t2, 0x20
    ctx->pc = 0x18fd30u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x18fd34: 0x25490010  addiu       $t1, $t2, 0x10
    ctx->pc = 0x18fd34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x18fd38: 0xadcd0014  sw          $t5, 0x14($t6)
    ctx->pc = 0x18fd38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x2E3C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C94u, _value); } while (0);
    // 0x18fd3c: 0x14b7024  and         $t6, $t2, $t3
    ctx->pc = 0x18fd3cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) & GPR_U64(ctx, 11));
    // 0x18fd40: 0x15cb0037  bne         $t6, $t3, . + 4 + (0x37 << 2)
    ctx->pc = 0x18FD40u;
    {
        const bool branch_taken_0x18fd40 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 11));
        ctx->pc = 0x18FD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FD40u;
        // 0x18fd44: 0x18f6025  or          $t4, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fd40) {
            ctx->pc = 0x18FE20u;
            goto label_18fe20;
        }
    }
    ctx->pc = 0x18FD48u;
    // 0x18fd48: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x18fd48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x18fd4c: 0x14f7825  or          $t7, $t2, $t7
    ctx->pc = 0x18fd4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
label_18fd50:
    // 0x18fd50: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x18fd50u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x18fd54: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x18fd54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x18fd58: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x18fd58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x18fd5c: 0xfd8f0000  sd          $t7, 0x0($t4)
    ctx->pc = 0x18fd5cu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 15));
    // 0x18fd60: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x18fd60u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x18fd64: 0x8d0d0004  lw          $t5, 0x4($t0)
    ctx->pc = 0x18fd64u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x18fd68: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x18fd68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x18fd6c: 0x15ee0029  bne         $t7, $t6, . + 4 + (0x29 << 2)
    ctx->pc = 0x18FD6Cu;
    {
        const bool branch_taken_0x18fd6c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x18FD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FD6Cu;
        // 0x18fd70: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fd6c) {
            ctx->pc = 0x18FE14u;
            goto label_18fe14;
        }
    }
    ctx->pc = 0x18FD74u;
    // 0x18fd74: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x18fd74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x18fd78: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x18fd78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_18fd7c:
    // 0x18fd7c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x18fd7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x18fd80: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x18fd80u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x18fd84: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x18fd84u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x18fd88: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x18fd88u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fd8c: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x18fd8cu;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x18fd90: 0x7d2e0000  sq          $t6, 0x0($t1)
    ctx->pc = 0x18fd90u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 14));
    // 0x18fd94: 0xad090000  sw          $t1, 0x0($t0)
    ctx->pc = 0x18fd94u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
    // 0x18fd98: 0x254c0010  addiu       $t4, $t2, 0x10
    ctx->pc = 0x18fd98u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x18fd9c: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x18fd9cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
    // 0x18fda0: 0xae0c000c  sw          $t4, 0xC($s0)
    ctx->pc = 0x18fda0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 12));
    // 0x18fda4: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x18fda4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x18fda8: 0xae0a0008  sw          $t2, 0x8($s0)
    ctx->pc = 0x18fda8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 10));
    // 0x18fdac: 0x18d7024  and         $t6, $t4, $t5
    ctx->pc = 0x18fdacu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & GPR_U64(ctx, 13));
    // 0x18fdb0: 0x15cd0014  bne         $t6, $t5, . + 4 + (0x14 << 2)
    ctx->pc = 0x18FDB0u;
    {
        const bool branch_taken_0x18fdb0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x18FDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FDB0u;
        // 0x18fdb4: 0x14f5825  or          $t3, $t2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fdb0) {
            ctx->pc = 0x18FE04u;
            goto label_18fe04;
        }
    }
    ctx->pc = 0x18FDB8u;
    // 0x18fdb8: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x18fdb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x18fdbc: 0x18f7825  or          $t7, $t4, $t7
    ctx->pc = 0x18fdbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_18fdc0:
    // 0x18fdc0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x18fdc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x18fdc4: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x18fdc4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x18fdc8: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x18fdc8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x18fdcc: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x18fdccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fdd0: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x18fdd0u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x18fdd4: 0x7d6e0000  sq          $t6, 0x0($t3)
    ctx->pc = 0x18fdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 14));
    // 0x18fdd8: 0xc06c16c  jal         func_1B05B0
    ctx->pc = 0x18FDD8u;
    SET_GPR_U32(ctx, 31, 0x18FDE0u);
    ctx->pc = 0x1B05B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B05B0u, 0x18FDD8u, 0x18FDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FDE0u;
label_18fde0:
    // 0x18fde0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x18fde0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18fde4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x18fde4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18fde8: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x18fde8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x18fdec: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x18fdecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x18fdf0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x18fdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_18fdf4:
    // 0x18fdf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18fdf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fdf8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18fdf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18fdfc: 0x3e00008  jr          $ra
    ctx->pc = 0x18FDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18FE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FDFCu;
        // 0x18fe00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FDFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18FE04u;
label_18fe04:
    // 0x18fe04: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x18fe04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x18fe08: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x18fe08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x18fe0c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x18FE0Cu;
    {
        const bool branch_taken_0x18fe0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE0Cu;
        // 0x18fe10: 0x18f7824  and         $t7, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe0c) {
            ctx->pc = 0x18FDC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18fdc0;
        }
    }
    ctx->pc = 0x18FE14u;
label_18fe14:
    // 0x18fe14: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x18fe14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x18fe18: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x18FE18u;
    {
        const bool branch_taken_0x18fe18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE18u;
        // 0x18fe1c: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe18) {
            ctx->pc = 0x18FD7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18fd7c;
        }
    }
    ctx->pc = 0x18FE20u;
label_18fe20:
    // 0x18fe20: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x18fe20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x18fe24: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x18fe24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x18fe28: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x18FE28u;
    {
        const bool branch_taken_0x18fe28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE28u;
        // 0x18fe2c: 0x14f7824  and         $t7, $t2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe28) {
            ctx->pc = 0x18FD50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18fd50;
        }
    }
    ctx->pc = 0x18FE30u;
label_18fe30:
    // 0x18fe30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18fe30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18fe34: 0x24850008  addiu       $a1, $a0, 0x8
    ctx->pc = 0x18fe34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x18fe38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18fe38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18fe3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18fe3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18fe40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18fe40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18fe44: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x18fe44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x18fe48: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x18FE48u;
    {
        const bool branch_taken_0x18fe48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE48u;
        // 0x18fe4c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe48) {
            ctx->pc = 0x18FE8Cu;
            goto label_18fe8c;
        }
    }
    ctx->pc = 0x18FE50u;
    // 0x18fe50: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x18fe50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x18fe54: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x18fe54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    // 0x18fe58: 0x2484bb00  addiu       $a0, $a0, -0x4500
    ctx->pc = 0x18fe58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949632));
    // 0x18fe5c: 0xc06c0b0  jal         func_1B02C0
    ctx->pc = 0x18FE5Cu;
    SET_GPR_U32(ctx, 31, 0x18FE64u);
    ctx->pc = 0x18FE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FE5Cu;
    // 0x18fe60: 0x26104a00  addiu       $s0, $s0, 0x4A00 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B02C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B02C0u, 0x18FE5Cu, 0x18FE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FE64u;
label_18fe64:
    // 0x18fe64: 0xc06c176  jal         func_1B05D8
    ctx->pc = 0x18FE64u;
    SET_GPR_U32(ctx, 31, 0x18FE6Cu);
    ctx->pc = 0x1B05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B05D8u, 0x18FE64u, 0x18FE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FE6Cu;
label_18fe6c:
    // 0x18fe6c: 0xc0659fc  jal         func_1967F0
    ctx->pc = 0x18FE6Cu;
    SET_GPR_U32(ctx, 31, 0x18FE74u);
    ctx->pc = 0x18FE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FE6Cu;
    // 0x18fe70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1967F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1967F0u, 0x18FE6Cu, 0x18FE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FE74u;
label_18fe74:
    // 0x18fe74: 0xc0659ee  jal         func_1967B8
    ctx->pc = 0x18FE74u;
    SET_GPR_U32(ctx, 31, 0x18FE7Cu);
    ctx->pc = 0x18FE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FE74u;
    // 0x18fe78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1967B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1967B8u, 0x18FE74u, 0x18FE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FE7Cu;
label_18fe7c:
    // 0x18fe7c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x18fe7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x18fe80: 0xc068162  jal         func_1A0588
    ctx->pc = 0x18FE80u;
    SET_GPR_U32(ctx, 31, 0x18FE88u);
    ctx->pc = 0x18FE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FE80u;
    // 0x18fe84: 0x24843780  addiu       $a0, $a0, 0x3780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0588u, 0x18FE80u, 0x18FE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FE88u;
label_18fe88:
    // 0x18fe88: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x18fe88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_18fe8c:
    // 0x18fe8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18fe8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fe90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18fe90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18fe94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18fe94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18fe98: 0x3e00008  jr          $ra
    ctx->pc = 0x18FE98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE98u;
        // 0x18fe9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FE98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18FEA0u;
label_18fea0:
    // 0x18fea0: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x18fea0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x18fea4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x18fea4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x18fea8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x18fea8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x18feac: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x18feacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x18feb0: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x18feb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x18feb4: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x18feb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x18feb8: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x18feb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x18febc: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x18febcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x18fec0: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x18fec0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x18fec4: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x18fec4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x18fec8: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x18fec8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x18fecc: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x18feccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x18fed0: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x18fed0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x18fed4: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x18fed4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x18fed8: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x18fed8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x18fedc: 0x3e00008  jr          $ra
    ctx->pc = 0x18FEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18FEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FEDCu;
        // 0x18fee0: 0xac800038  sw          $zero, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18FEE4u;
    // 0x18fee4: 0x0  nop
    ctx->pc = 0x18fee4u;
    // NOP
    ctx->pc = 0x18fee8u;
}
