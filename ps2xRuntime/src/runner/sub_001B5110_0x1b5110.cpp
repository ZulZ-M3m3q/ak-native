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

// Function: sub_001B5110
// Address: 0x1b5110 - 0x1b52d0
void sub_001B5110_0x1b5110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5110_0x1b5110");
#endif

    switch (ctx->pc) {
        case 0x1b5188u: goto label_1b5188;
        case 0x1b51b4u: goto label_1b51b4;
        case 0x1b51c0u: goto label_1b51c0;
        case 0x1b51e0u: goto label_1b51e0;
        case 0x1b51ecu: goto label_1b51ec;
        case 0x1b5218u: goto label_1b5218;
        case 0x1b524cu: goto label_1b524c;
        case 0x1b5270u: goto label_1b5270;
        case 0x1b5288u: goto label_1b5288;
        case 0x1b52acu: goto label_1b52ac;
        default: break;
    }

    ctx->pc = 0x1b5110u;

    // 0x1b5110: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x1b5110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1b5114: 0x248b0014  addiu       $t3, $a0, 0x14
    ctx->pc = 0x1b5114u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1b5118: 0xac8f0008  sw          $t7, 0x8($a0)
    ctx->pc = 0x1b5118u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
    // 0x1b511c: 0x248d0018  addiu       $t5, $a0, 0x18
    ctx->pc = 0x1b511cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x1b5120: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x1b5120u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x1b5124: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5124u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5128: 0xad6d0008  sw          $t5, 0x8($t3)
    ctx->pc = 0x1b5128u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 13));
    // 0x1b512c: 0x248e002c  addiu       $t6, $a0, 0x2C
    ctx->pc = 0x1b512cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x1b5130: 0xad6d0004  sw          $t5, 0x4($t3)
    ctx->pc = 0x1b5130u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 13));
    // 0x1b5134: 0x248c0028  addiu       $t4, $a0, 0x28
    ctx->pc = 0x1b5134u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x1b5138: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b5138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b513c: 0x240f0100  addiu       $t7, $zero, 0x100
    ctx->pc = 0x1b513cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b5140: 0xad8e0008  sw          $t6, 0x8($t4)
    ctx->pc = 0x1b5140u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
    // 0x1b5144: 0xad8e0004  sw          $t6, 0x4($t4)
    ctx->pc = 0x1b5144u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 14));
    // 0x1b5148: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b5148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b514c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b514cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b5150: 0xac8f0040  sw          $t7, 0x40($a0)
    ctx->pc = 0x1b5150u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 15));
    // 0x1b5154: 0x8c8e003c  lw          $t6, 0x3C($a0)
    ctx->pc = 0x1b5154u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1b5158: 0x11c00016  beqz        $t6, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B5158u;
    {
        const bool branch_taken_0x1b5158 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5158u;
        // 0x1b515c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5158) {
            ctx->pc = 0x1B51B4u;
            goto label_1b51b4;
        }
    }
    ctx->pc = 0x1B5160u;
    // 0x1b5160: 0x25cbffc0  addiu       $t3, $t6, -0x40
    ctx->pc = 0x1b5160u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967232));
    // 0x1b5164: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1b5164u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1b5168: 0x8d6d0008  lw          $t5, 0x8($t3)
    ctx->pc = 0x1b5168u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x1b516c: 0x8dcfbfec  lw          $t7, -0x4014($t6)
    ctx->pc = 0x1b516cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFECu));
    // 0x1b5170: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x1b5170u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1b5174: 0x15e0003e  bnez        $t7, . + 4 + (0x3E << 2)
    ctx->pc = 0x1B5174u;
    {
        const bool branch_taken_0x1b5174 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5174u;
        // 0x1b5178: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5174) {
            ctx->pc = 0x1B5270u;
            goto label_1b5270;
        }
    }
    ctx->pc = 0x1B517Cu;
    // 0x1b517c: 0x25af003f  addiu       $t7, $t5, 0x3F
    ctx->pc = 0x1b517cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 63));
    // 0x1b5180: 0x240effc0  addiu       $t6, $zero, -0x40
    ctx->pc = 0x1b5180u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x1b5184: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1b5184u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
label_1b5188:
    // 0x1b5188: 0x25ec0040  addiu       $t4, $t7, 0x40
    ctx->pc = 0x1b5188u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x1b518c: 0x3c0a0038  lui         $t2, 0x38
    ctx->pc = 0x1b518cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)56 << 16));
    // 0x1b5190: 0x8d4fbfe8  lw          $t7, -0x4018($t2)
    ctx->pc = 0x1b5190u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFE8u));
    // 0x1b5194: 0x16c7021  addu        $t6, $t3, $t4
    ctx->pc = 0x1b5194u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x1b5198: 0x15ee001f  bne         $t7, $t6, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B5198u;
    {
        const bool branch_taken_0x1b5198 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1B519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5198u;
        // 0x1b519c: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5198) {
            ctx->pc = 0x1B5218u;
            goto label_1b5218;
        }
    }
    ctx->pc = 0x1B51A0u;
    // 0x1b51a0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1b51a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1b51a4: 0xad4bbfe8  sw          $t3, -0x4018($t2)
    ctx->pc = 0x1b51a4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4294950888), GPR_U32(ctx, 11));
    // 0x1b51a8: 0x8dcfbfe0  lw          $t7, -0x4020($t6)
    ctx->pc = 0x1b51a8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFE0u));
    // 0x1b51ac: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1b51acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1b51b0: 0xadcfbfe0  sw          $t7, -0x4020($t6)
    ctx->pc = 0x1b51b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x37BFE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFE0u, _value); } while (0);
label_1b51b4:
    // 0x1b51b4: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x1b51b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1b51b8: 0xc092d32  jal         func_24B4C8
    ctx->pc = 0x1B51B8u;
    SET_GPR_U32(ctx, 31, 0x1B51C0u);
    ctx->pc = 0x1B51BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B51B8u;
    // 0x1b51bc: 0x42100  sll         $a0, $a0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4C8u, 0x1B51B8u, 0x1B51C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B51C0u;
label_1b51c0:
    // 0x1b51c0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B51C0u;
    {
        const bool branch_taken_0x1b51c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B51C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B51C0u;
        // 0x1b51c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b51c0) {
            ctx->pc = 0x1B51F4u;
            goto label_1b51f4;
        }
    }
    ctx->pc = 0x1B51C8u;
    // 0x1b51c8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b51c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b51cc: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b51ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b51d0: 0x24a5d000  addiu       $a1, $a1, -0x3000
    ctx->pc = 0x1b51d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955008));
    // 0x1b51d4: 0x24060049  addiu       $a2, $zero, 0x49
    ctx->pc = 0x1b51d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x1b51d8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B51D8u;
    SET_GPR_U32(ctx, 31, 0x1B51E0u);
    ctx->pc = 0x1B51DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B51D8u;
    // 0x1b51dc: 0x2484cff0  addiu       $a0, $a0, -0x3010 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B51D8u, 0x1B51E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B51E0u;
label_1b51e0:
    // 0x1b51e0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b51e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b51e4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B51E4u;
    SET_GPR_U32(ctx, 31, 0x1B51ECu);
    ctx->pc = 0x1B51E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B51E4u;
    // 0x1b51e8: 0x2484d020  addiu       $a0, $a0, -0x2FE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B51E4u, 0x1B51ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B51ECu;
label_1b51ec:
    // 0x1b51ec: 0x0  nop
    ctx->pc = 0x1b51ecu;
    // NOP
    // 0x1b51f0: 0xd  break       0
    ctx->pc = 0x1b51f0u;
    runtime->handleBreak(rdram, ctx);
label_1b51f4:
    // 0x1b51f4: 0xae11003c  sw          $s1, 0x3C($s0)
    ctx->pc = 0x1b51f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 17));
    // 0x1b51f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b51f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b51fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b51fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5200: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b5200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5204: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b5204u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5208: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b5208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b520c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b520cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b5210: 0x806d4f4  j           func_1B53D0
    ctx->pc = 0x1B5210u;
    ctx->pc = 0x1B5214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5210u;
    // 0x1b5214: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B53D0u;
    sub_001B53D0_0x1b53d0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B5218u;
label_1b5218:
    // 0x1b5218: 0x8dcfbfec  lw          $t7, -0x4014($t6)
    ctx->pc = 0x1b5218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950892)));
    // 0x1b521c: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x1b521cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1b5220: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1B5220u;
    {
        const bool branch_taken_0x1b5220 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5220u;
        // 0x1b5224: 0x3c0c0038  lui         $t4, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5220) {
            ctx->pc = 0x1B524Cu;
            goto label_1b524c;
        }
    }
    ctx->pc = 0x1B5228u;
    // 0x1b5228: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1b5228u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1b522c: 0x8dcfbfe4  lw          $t7, -0x401C($t6)
    ctx->pc = 0x1b522cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFE4u));
    // 0x1b5230: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B5230u;
    {
        const bool branch_taken_0x1b5230 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5230) {
            ctx->pc = 0x1B5234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5230u;
            // 0x1b5234: 0xadeb0004  sw          $t3, 0x4($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5238u;
            goto label_1b5238;
        }
    }
    ctx->pc = 0x1B5238u;
label_1b5238:
    // 0x1b5238: 0xad600004  sw          $zero, 0x4($t3)
    ctx->pc = 0x1b5238u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 0));
    // 0x1b523c: 0x8dcfbfe4  lw          $t7, -0x401C($t6)
    ctx->pc = 0x1b523cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950884)));
    // 0x1b5240: 0xad6f0000  sw          $t7, 0x0($t3)
    ctx->pc = 0x1b5240u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
    // 0x1b5244: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1B5244u;
    {
        const bool branch_taken_0x1b5244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5244u;
        // 0x1b5248: 0xadcbbfe4  sw          $t3, -0x401C($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294950884), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5244) {
            ctx->pc = 0x1B51B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b51b4;
        }
    }
    ctx->pc = 0x1B524Cu;
label_1b524c:
    // 0x1b524c: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1b524cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1b5250: 0x8d8fbff8  lw          $t7, -0x4008($t4)
    ctx->pc = 0x1b5250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294950904)));
    // 0x1b5254: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1b5254u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1b5258: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1b5258u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b525c: 0xad6e0000  sw          $t6, 0x0($t3)
    ctx->pc = 0x1b525cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
    // 0x1b5260: 0x8d8fbff8  lw          $t7, -0x4008($t4)
    ctx->pc = 0x1b5260u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294950904)));
    // 0x1b5264: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1b5264u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1b5268: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1B5268u;
    {
        const bool branch_taken_0x1b5268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5268u;
        // 0x1b526c: 0xadab0000  sw          $t3, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5268) {
            ctx->pc = 0x1B51B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b51b4;
        }
    }
    ctx->pc = 0x1B5270u;
label_1b5270:
    // 0x1b5270: 0x8deebff0  lw          $t6, -0x4010($t7)
    ctx->pc = 0x1b5270u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950896)));
    // 0x1b5274: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x1b5274u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1b5278: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b5278u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b527c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1b527cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1b5280: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x1B5280u;
    {
        const bool branch_taken_0x1b5280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5280u;
        // 0x1b5284: 0x1cf7804  sllv        $t7, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5280) {
            ctx->pc = 0x1B5188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5188;
        }
    }
    ctx->pc = 0x1B5288u;
label_1b5288:
    // 0x1b5288: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b528c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b528cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b5290: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b5290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b5294: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b5294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5298: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x1b5298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1b529c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B529Cu;
    {
        const bool branch_taken_0x1b529c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B52A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B529Cu;
        // 0x1b52a0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b529c) {
            ctx->pc = 0x1B52ACu;
            goto label_1b52ac;
        }
    }
    ctx->pc = 0x1B52A4u;
    // 0x1b52a4: 0xc092dee  jal         func_24B7B8
    ctx->pc = 0x1B52A4u;
    SET_GPR_U32(ctx, 31, 0x1B52ACu);
    ctx->pc = 0x24B7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7B8u, 0x1B52A4u, 0x1B52ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B52ACu;
label_1b52ac:
    // 0x1b52ac: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b52acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b52b0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b52b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b52b4: 0x25ef8c68  addiu       $t7, $t7, -0x7398
    ctx->pc = 0x1b52b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937704));
    // 0x1b52b8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b52b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b52bc: 0xae0f0028  sw          $t7, 0x28($s0)
    ctx->pc = 0x1b52bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 15));
    // 0x1b52c0: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x1b52c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
    // 0x1b52c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b52c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b52c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B52C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B52CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B52C8u;
        // 0x1b52cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B52C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B52D0u;
}
