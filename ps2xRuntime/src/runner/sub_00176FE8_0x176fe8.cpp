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

// Function: sub_00176FE8
// Address: 0x176fe8 - 0x177070
void sub_00176FE8_0x176fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176FE8_0x176fe8");
#endif

    switch (ctx->pc) {
        case 0x17702cu: goto label_17702c;
        case 0x177038u: goto label_177038;
        case 0x17704cu: goto label_17704c;
        default: break;
    }

    ctx->pc = 0x176fe8u;

    // 0x176fe8: 0x30af0001  andi        $t7, $a1, 0x1
    ctx->pc = 0x176fe8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x176fec: 0x938d99a8  lbu         $t5, -0x6658($gp)
    ctx->pc = 0x176fecu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941096)));
    // 0x176ff0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x176ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x176ff4: 0xf7940  sll         $t7, $t7, 5
    ctx->pc = 0x176ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 5));
    // 0x176ff8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x176ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x176ffc: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x176ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x177000: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x177000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x177004: 0x25ef0080  addiu       $t7, $t7, 0x80
    ctx->pc = 0x177004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 128));
    // 0x177008: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x177008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x17700c: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x17700cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x177010: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x177010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x177014: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x177014u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177018: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x177018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17701c: 0x11a00009  beqz        $t5, . + 4 + (0x9 << 2)
    ctx->pc = 0x17701Cu;
    {
        const bool branch_taken_0x17701c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x177020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17701Cu;
        // 0x177020: 0x1ee9025  or          $s2, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17701c) {
            ctx->pc = 0x177044u;
            goto label_177044;
        }
    }
    ctx->pc = 0x177024u;
    // 0x177024: 0xc05e310  jal         func_178C40
    ctx->pc = 0x177024u;
    SET_GPR_U32(ctx, 31, 0x17702Cu);
    ctx->pc = 0x178C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C40u, 0x177024u, 0x17702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17702Cu;
label_17702c:
    // 0x17702c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17702cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177030: 0xc05e15c  jal         func_178570
    ctx->pc = 0x177030u;
    SET_GPR_U32(ctx, 31, 0x177038u);
    ctx->pc = 0x177034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177030u;
    // 0x177034: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178570u, 0x177030u, 0x177038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177038u;
label_177038:
    // 0x177038: 0x938f99a8  lbu         $t7, -0x6658($gp)
    ctx->pc = 0x177038u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941096)));
    // 0x17703c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x17703cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x177040: 0xa38f99a8  sb          $t7, -0x6658($gp)
    ctx->pc = 0x177040u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941096), (uint8_t)GPR_U32(ctx, 15));
label_177044:
    // 0x177044: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x177044u;
    SET_GPR_U32(ctx, 31, 0x17704Cu);
    ctx->pc = 0x177048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177044u;
    // 0x177048: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x177044u, 0x17704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17704Cu;
label_17704c:
    // 0x17704c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x17704cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x177050: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x177050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177054: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x177054u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x177058: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x177058u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17705c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x17705cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x177060: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x177060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x177064: 0x8068c40  j           func_1A3100
    ctx->pc = 0x177064u;
    ctx->pc = 0x177068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177064u;
    // 0x177068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3100u;
    sub_001A3100_0x1a3100(rdram, ctx, runtime); return;
    ctx->pc = 0x17706Cu;
    // 0x17706c: 0x0  nop
    ctx->pc = 0x17706cu;
    // NOP
    ctx->pc = 0x177070u;
}
