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

// Function: sub_001BEDF8
// Address: 0x1bedf8 - 0x1bef80
void sub_001BEDF8_0x1bedf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BEDF8_0x1bedf8");
#endif

    switch (ctx->pc) {
        case 0x1bee38u: goto label_1bee38;
        case 0x1bee68u: goto label_1bee68;
        case 0x1beea0u: goto label_1beea0;
        case 0x1beec8u: goto label_1beec8;
        case 0x1beee8u: goto label_1beee8;
        case 0x1bef0cu: goto label_1bef0c;
        case 0x1bef48u: goto label_1bef48;
        default: break;
    }

    ctx->pc = 0x1bedf8u;

    // 0x1bedf8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bedf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bedfc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1bedfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee00: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bee00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bee04: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bee04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bee08: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bee08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bee0c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1bee0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee10: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bee10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bee14: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x1bee14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee18: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bee18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1bee1c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1bee1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee20: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1bee20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1bee24: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1bee24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1bee28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1bee2c: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x1bee2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee30: 0xc0708ce  jal         func_1C2338
    ctx->pc = 0x1BEE30u;
    SET_GPR_U32(ctx, 31, 0x1BEE38u);
    ctx->pc = 0x1BEE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEE30u;
    // 0x1bee34: 0x3c1500ff  lui         $s5, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2338u, 0x1BEE30u, 0x1BEE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEE38u;
label_1bee38:
    // 0x1bee38: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x1bee38u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x1bee3c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x1bee3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x1bee40: 0x3c1900ff  lui         $t9, 0xFF
    ctx->pc = 0x1bee40u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)255 << 16));
    // 0x1bee44: 0x117900  sll         $t7, $s1, 4
    ctx->pc = 0x1bee44u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1bee48: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bee48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bee4c: 0x3739ffff  ori         $t9, $t9, 0xFFFF
    ctx->pc = 0x1bee4cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | (uint64_t)(uint16_t)65535);
    // 0x1bee50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bee50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee54: 0x1f1c023  subu        $t8, $t7, $s1
    ctx->pc = 0x1bee54u;
    SET_GPR_S32(ctx, 24, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1bee58: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1bee58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1bee5c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1bee5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bee60: 0x15a83c  dsll32      $s5, $s5, 0
    ctx->pc = 0x1bee60u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << (32 + 0));
    // 0x1bee64: 0x19c83c  dsll32      $t9, $t9, 0
    ctx->pc = 0x1bee64u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) << (32 + 0));
label_1bee68:
    // 0x1bee68: 0x2743821  addu        $a3, $s3, $s4
    ctx->pc = 0x1bee68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1bee6c: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1bee6cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bee70: 0x7783c  dsll32      $t7, $a3, 0
    ctx->pc = 0x1bee70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1bee74: 0x904c0001  lbu         $t4, 0x1($v0)
    ctx->pc = 0x1bee74u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1bee78: 0x13683c  dsll32      $t5, $s3, 0
    ctx->pc = 0x1bee78u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 19) << (32 + 0));
    // 0x1bee7c: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1bee7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1bee80: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x1bee80u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x1bee84: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1bee84u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1bee88: 0xf3438  dsll        $a2, $t7, 16
    ctx->pc = 0x1bee88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15) << 16);
    // 0x1bee8c: 0xd4438  dsll        $t0, $t5, 16
    ctx->pc = 0x1bee8cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 13) << 16);
    // 0x1bee90: 0x1cc4825  or          $t1, $t6, $t4
    ctx->pc = 0x1bee90u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1bee94: 0x340a8000  ori         $t2, $zero, 0x8000
    ctx->pc = 0x1bee94u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1bee98: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1bee98u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee9c: 0xc0682d  daddu       $t5, $a2, $zero
    ctx->pc = 0x1bee9cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1beea0:
    // 0x1beea0: 0x12a6024  and         $t4, $t1, $t2
    ctx->pc = 0x1beea0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 9) & GPR_U64(ctx, 10));
    // 0x1beea4: 0x11800028  beqz        $t4, . + 4 + (0x28 << 2)
    ctx->pc = 0x1BEEA4u;
    {
        const bool branch_taken_0x1beea4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEEA4u;
        // 0x1beea8: 0x10783c  dsll32      $t7, $s0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beea4) {
            ctx->pc = 0x1BEF48u;
            goto label_1bef48;
        }
    }
    ctx->pc = 0x1BEEACu;
    // 0x1beeac: 0x296e000f  slti        $t6, $t3, 0xF
    ctx->pc = 0x1beeacu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1beeb0: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1beeb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1beeb4: 0x1e87825  or          $t7, $t7, $t0
    ctx->pc = 0x1beeb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 8));
    // 0x1beeb8: 0x1e37825  or          $t7, $t7, $v1
    ctx->pc = 0x1beeb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
    // 0x1beebc: 0xfe4f0000  sd          $t7, 0x0($s2)
    ctx->pc = 0x1beebcu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 15));
    // 0x1beec0: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BEEC0u;
    {
        const bool branch_taken_0x1beec0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEEC0u;
        // 0x1beec4: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beec0) {
            ctx->pc = 0x1BEEE8u;
            goto label_1beee8;
        }
    }
    ctx->pc = 0x1BEEC8u;
label_1beec8:
    // 0x1beec8: 0x11800027  beqz        $t4, . + 4 + (0x27 << 2)
    ctx->pc = 0x1BEEC8u;
    {
        const bool branch_taken_0x1beec8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEEC8u;
        // 0x1beecc: 0x10783c  dsll32      $t7, $s0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beec8) {
            ctx->pc = 0x1BEF68u;
            goto label_1bef68;
        }
    }
    ctx->pc = 0x1BEED0u;
    // 0x1beed0: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1beed0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1beed4: 0xa5042  srl         $t2, $t2, 1
    ctx->pc = 0x1beed4u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 10), 1));
    // 0x1beed8: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x1beed8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1beedc: 0x296f000f  slti        $t7, $t3, 0xF
    ctx->pc = 0x1beedcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1beee0: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1BEEE0u;
    {
        const bool branch_taken_0x1beee0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEEE0u;
        // 0x1beee4: 0x12a6024  and         $t4, $t1, $t2 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 9) & GPR_U64(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beee0) {
            ctx->pc = 0x1BEEC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1beec8;
        }
    }
    ctx->pc = 0x1BEEE8u;
label_1beee8:
    // 0x1beee8: 0x55640018  bnel        $t3, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1BEEE8u;
    {
        const bool branch_taken_0x1beee8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 4));
        if (branch_taken_0x1beee8) {
            ctx->pc = 0x1BEEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BEEE8u;
            // 0x1beeec: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BEF4Cu;
            goto label_1bef4c;
        }
    }
    ctx->pc = 0x1BEEF0u;
    // 0x1beef0: 0x10783c  dsll32      $t7, $s0, 0
    ctx->pc = 0x1beef0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1beef4: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1beef4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1beef8: 0x1e67825  or          $t7, $t7, $a2
    ctx->pc = 0x1beef8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 6));
    // 0x1beefc: 0x1f57825  or          $t7, $t7, $s5
    ctx->pc = 0x1beefcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 21));
    // 0x1bef00: 0xfe4f0000  sd          $t7, 0x0($s2)
    ctx->pc = 0x1bef00u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 15));
    // 0x1bef04: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x1bef04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1bef08: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1bef08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1bef0c:
    // 0x1bef0c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1bef0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bef10: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1bef10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1bef14: 0x28af000f  slti        $t7, $a1, 0xF
    ctx->pc = 0x1bef14u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1bef18: 0x15e0ffd3  bnez        $t7, . + 4 + (-0x2D << 2)
    ctx->pc = 0x1BEF18u;
    {
        const bool branch_taken_0x1bef18 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF18u;
        // 0x1bef1c: 0x2188023  subu        $s0, $s0, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bef18) {
            ctx->pc = 0x1BEE68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bee68;
        }
    }
    ctx->pc = 0x1BEF20u;
    // 0x1bef20: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1bef20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bef24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bef24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bef28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bef28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bef2c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bef2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bef30: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bef30u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bef34: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bef34u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bef38: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1bef38u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bef3c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1bef3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bef40: 0x3e00008  jr          $ra
    ctx->pc = 0x1BEF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BEF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF40u;
        // 0x1bef44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BEF48u;
label_1bef48:
    // 0x1bef48: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1bef48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_1bef4c:
    // 0x1bef4c: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x1bef4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1bef50: 0x296f000f  slti        $t7, $t3, 0xF
    ctx->pc = 0x1bef50u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1bef54: 0x15e0ffd2  bnez        $t7, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1BEF54u;
    {
        const bool branch_taken_0x1bef54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF54u;
        // 0x1bef58: 0xa5042  srl         $t2, $t2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bef54) {
            ctx->pc = 0x1BEEA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1beea0;
        }
    }
    ctx->pc = 0x1BEF5Cu;
    // 0x1bef5c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1BEF5Cu;
    {
        const bool branch_taken_0x1bef5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF5Cu;
        // 0x1bef60: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bef5c) {
            ctx->pc = 0x1BEF0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bef0c;
        }
    }
    ctx->pc = 0x1BEF64u;
    // 0x1bef64: 0x0  nop
    ctx->pc = 0x1bef64u;
    // NOP
label_1bef68:
    // 0x1bef68: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1bef68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1bef6c: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1bef6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1bef70: 0x1f97825  or          $t7, $t7, $t9
    ctx->pc = 0x1bef70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 25));
    // 0x1bef74: 0xfe4f0000  sd          $t7, 0x0($s2)
    ctx->pc = 0x1bef74u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 15));
    // 0x1bef78: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1BEF78u;
    {
        const bool branch_taken_0x1bef78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF78u;
        // 0x1bef7c: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bef78) {
            ctx->pc = 0x1BEEE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1beee8;
        }
    }
    ctx->pc = 0x1BEF80u;
}
