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

// Function: sub_001A9DD8
// Address: 0x1a9dd8 - 0x1a9fa8
void sub_001A9DD8_0x1a9dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9DD8_0x1a9dd8");
#endif

    switch (ctx->pc) {
        case 0x1a9e4cu: goto label_1a9e4c;
        case 0x1a9e5cu: goto label_1a9e5c;
        case 0x1a9e98u: goto label_1a9e98;
        default: break;
    }

    ctx->pc = 0x1a9dd8u;

    // 0x1a9dd8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a9dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a9ddc: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1a9ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1a9de0: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1a9de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1a9de4: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1a9de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1a9de8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1a9de8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9dec: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1a9decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1a9df0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1a9df0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9df4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1a9df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1a9df8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1a9df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1a9dfc: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1a9dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1a9e00: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1a9e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1a9e04: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1a9e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1a9e08: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1a9e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1a9e0c: 0x8cce0000  lw          $t6, 0x0($a2)
    ctx->pc = 0x1a9e0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a9e10: 0x95cf0000  lhu         $t7, 0x0($t6)
    ctx->pc = 0x1a9e10u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a9e14: 0x31ef0100  andi        $t7, $t7, 0x100
    ctx->pc = 0x1a9e14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)256);
    // 0x1a9e18: 0x15e00056  bnez        $t7, . + 4 + (0x56 << 2)
    ctx->pc = 0x1A9E18u;
    {
        const bool branch_taken_0x1a9e18 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E18u;
        // 0x1a9e1c: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e18) {
            ctx->pc = 0x1A9F74u;
            goto label_1a9f74;
        }
    }
    ctx->pc = 0x1A9E20u;
    // 0x1a9e20: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x1a9e20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a9e24: 0x95cf0002  lhu         $t7, 0x2($t6)
    ctx->pc = 0x1a9e24u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1a9e28: 0x11e00052  beqz        $t7, . + 4 + (0x52 << 2)
    ctx->pc = 0x1A9E28u;
    {
        const bool branch_taken_0x1a9e28 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E28u;
        // 0x1a9e2c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e28) {
            ctx->pc = 0x1A9F74u;
            goto label_1a9f74;
        }
    }
    ctx->pc = 0x1A9E30u;
    // 0x1a9e30: 0x3c0dffff  lui         $t5, 0xFFFF
    ctx->pc = 0x1a9e30u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65535 << 16));
    // 0x1a9e34: 0x3c1eff00  lui         $fp, 0xFF00
    ctx->pc = 0x1a9e34u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)65280 << 16));
    // 0x1a9e38: 0x35ad00ff  ori         $t5, $t5, 0xFF
    ctx->pc = 0x1a9e38u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)255);
    // 0x1a9e3c: 0x3c1700ff  lui         $s7, 0xFF
    ctx->pc = 0x1a9e3cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)255 << 16));
    // 0x1a9e40: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x1a9e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x1a9e44: 0x37deffff  ori         $fp, $fp, 0xFFFF
    ctx->pc = 0x1a9e44u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)65535);
    // 0x1a9e48: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x1a9e48u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
label_1a9e4c:
    // 0x1a9e4c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1a9e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9e50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a9e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9e54: 0xc06a6f8  jal         func_1A9BE0
    ctx->pc = 0x1A9E54u;
    SET_GPR_U32(ctx, 31, 0x1A9E5Cu);
    ctx->pc = 0x1A9E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9E54u;
    // 0x1a9e58: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9BE0u, 0x1A9E54u, 0x1A9E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9E5Cu;
label_1a9e5c:
    // 0x1a9e5c: 0x8e8f0008  lw          $t7, 0x8($s4)
    ctx->pc = 0x1a9e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1a9e60: 0x157100  sll         $t6, $s5, 4
    ctx->pc = 0x1a9e60u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x1a9e64: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1a9e64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9e68: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1a9e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9e6c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a9e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a9e70: 0x91ed0004  lbu         $t5, 0x4($t7)
    ctx->pc = 0x1a9e70u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1a9e74: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x1a9e74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1a9e78: 0x15ae0039  bne         $t5, $t6, . + 4 + (0x39 << 2)
    ctx->pc = 0x1A9E78u;
    {
        const bool branch_taken_0x1a9e78 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1A9E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E78u;
        // 0x1a9e7c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e78) {
            ctx->pc = 0x1A9F60u;
            goto label_1a9f60;
        }
    }
    ctx->pc = 0x1A9E80u;
    // 0x1a9e80: 0x240eff00  addiu       $t6, $zero, -0x100
    ctx->pc = 0x1a9e80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a9e84: 0x8ec50018  lw          $a1, 0x18($s6)
    ctx->pc = 0x1a9e84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x1a9e88: 0x20e8024  and         $s0, $s0, $t6
    ctx->pc = 0x1a9e88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
    // 0x1a9e8c: 0x22e8824  and         $s1, $s1, $t6
    ctx->pc = 0x1a9e8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 14));
    // 0x1a9e90: 0xc069020  jal         func_1A4080
    ctx->pc = 0x1A9E90u;
    SET_GPR_U32(ctx, 31, 0x1A9E98u);
    ctx->pc = 0x1A9E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9E90u;
    // 0x1a9e94: 0x24e9024  and         $s2, $s2, $t6 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4080u, 0x1A9E90u, 0x1A9E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9E98u;
label_1a9e98:
    // 0x1a9e98: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a9e98u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9e9c: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a9e9cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a9ea0: 0x20d8025  or          $s0, $s0, $t5
    ctx->pc = 0x1a9ea0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 13));
    // 0x1a9ea4: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a9ea4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a9ea8: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1a9ea8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9eac: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a9eacu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a9eb0: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a9eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a9eb4: 0x20d8024  and         $s0, $s0, $t5
    ctx->pc = 0x1a9eb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 13));
    // 0x1a9eb8: 0x20f8025  or          $s0, $s0, $t7
    ctx->pc = 0x1a9eb8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 15));
    // 0x1a9ebc: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1a9ebcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a9ec0: 0x21e8024  and         $s0, $s0, $fp
    ctx->pc = 0x1a9ec0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 30));
    // 0x1a9ec4: 0x20e8025  or          $s0, $s0, $t6
    ctx->pc = 0x1a9ec4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 14));
    // 0x1a9ec8: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a9ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a9ecc: 0x2178024  and         $s0, $s0, $s7
    ctx->pc = 0x1a9eccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 23));
    // 0x1a9ed0: 0x20f8025  or          $s0, $s0, $t7
    ctx->pc = 0x1a9ed0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 15));
    // 0x1a9ed4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a9ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a9ed8: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x1a9ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x1a9edc: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a9edcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9ee0: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a9ee0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a9ee4: 0x22d8825  or          $s1, $s1, $t5
    ctx->pc = 0x1a9ee4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 13));
    // 0x1a9ee8: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a9ee8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a9eec: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1a9eecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9ef0: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a9ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a9ef4: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a9ef4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a9ef8: 0x22d8824  and         $s1, $s1, $t5
    ctx->pc = 0x1a9ef8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 13));
    // 0x1a9efc: 0x22f8825  or          $s1, $s1, $t7
    ctx->pc = 0x1a9efcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 15));
    // 0x1a9f00: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1a9f00u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a9f04: 0x23e8824  and         $s1, $s1, $fp
    ctx->pc = 0x1a9f04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 30));
    // 0x1a9f08: 0x22e8825  or          $s1, $s1, $t6
    ctx->pc = 0x1a9f08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 14));
    // 0x1a9f0c: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a9f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a9f10: 0x2378824  and         $s1, $s1, $s7
    ctx->pc = 0x1a9f10u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 23));
    // 0x1a9f14: 0x22f8825  or          $s1, $s1, $t7
    ctx->pc = 0x1a9f14u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 15));
    // 0x1a9f18: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a9f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a9f1c: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x1a9f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x1a9f20: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a9f20u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9f24: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a9f24u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a9f28: 0x24e9025  or          $s2, $s2, $t6
    ctx->pc = 0x1a9f28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 14));
    // 0x1a9f2c: 0x904d0002  lbu         $t5, 0x2($v0)
    ctx->pc = 0x1a9f2cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a9f30: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1a9f30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9f34: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a9f34u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a9f38: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a9f38u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a9f3c: 0x24e9024  and         $s2, $s2, $t6
    ctx->pc = 0x1a9f3cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 14));
    // 0x1a9f40: 0x24f9025  or          $s2, $s2, $t7
    ctx->pc = 0x1a9f40u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 15));
    // 0x1a9f44: 0x904e0003  lbu         $t6, 0x3($v0)
    ctx->pc = 0x1a9f44u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a9f48: 0x25e9024  and         $s2, $s2, $fp
    ctx->pc = 0x1a9f48u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 30));
    // 0x1a9f4c: 0x24d9025  or          $s2, $s2, $t5
    ctx->pc = 0x1a9f4cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 13));
    // 0x1a9f50: 0xe7600  sll         $t6, $t6, 24
    ctx->pc = 0x1a9f50u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x1a9f54: 0x2579024  and         $s2, $s2, $s7
    ctx->pc = 0x1a9f54u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 23));
    // 0x1a9f58: 0x24e9025  or          $s2, $s2, $t6
    ctx->pc = 0x1a9f58u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 14));
    // 0x1a9f5c: 0xae720008  sw          $s2, 0x8($s3)
    ctx->pc = 0x1a9f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 18));
label_1a9f60:
    // 0x1a9f60: 0x8e8e0000  lw          $t6, 0x0($s4)
    ctx->pc = 0x1a9f60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a9f64: 0x95cf0002  lhu         $t7, 0x2($t6)
    ctx->pc = 0x1a9f64u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1a9f68: 0x2af782a  slt         $t7, $s5, $t7
    ctx->pc = 0x1a9f68u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1a9f6c: 0x15e0ffb7  bnez        $t7, . + 4 + (-0x49 << 2)
    ctx->pc = 0x1A9F6Cu;
    {
        const bool branch_taken_0x1a9f6c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9F6Cu;
        // 0x1a9f70: 0x26730020  addiu       $s3, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9f6c) {
            ctx->pc = 0x1A9E4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9e4c;
        }
    }
    ctx->pc = 0x1A9F74u;
label_1a9f74:
    // 0x1a9f74: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1a9f74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a9f78: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1a9f78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a9f7c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1a9f7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a9f80: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1a9f80u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a9f84: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1a9f84u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a9f88: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1a9f88u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a9f8c: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1a9f8cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a9f90: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1a9f90u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a9f94: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1a9f94u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a9f98: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1a9f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a9f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9F9Cu;
        // 0x1a9fa0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9FA4u;
    // 0x1a9fa4: 0x0  nop
    ctx->pc = 0x1a9fa4u;
    // NOP
    ctx->pc = 0x1a9fa8u;
}
