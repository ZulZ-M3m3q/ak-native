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

// Function: sub_00240158
// Address: 0x240158 - 0x2401d8
void sub_00240158_0x240158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240158_0x240158");
#endif

    switch (ctx->pc) {
        case 0x240158u: goto label_240158;
        case 0x24015cu: goto label_24015c;
        case 0x240160u: goto label_240160;
        case 0x240164u: goto label_240164;
        case 0x240168u: goto label_240168;
        case 0x24016cu: goto label_24016c;
        case 0x240170u: goto label_240170;
        case 0x240174u: goto label_240174;
        case 0x240178u: goto label_240178;
        case 0x24017cu: goto label_24017c;
        case 0x240180u: goto label_240180;
        case 0x240184u: goto label_240184;
        case 0x240188u: goto label_240188;
        case 0x24018cu: goto label_24018c;
        case 0x240190u: goto label_240190;
        case 0x240194u: goto label_240194;
        case 0x240198u: goto label_240198;
        case 0x24019cu: goto label_24019c;
        case 0x2401a0u: goto label_2401a0;
        case 0x2401a4u: goto label_2401a4;
        case 0x2401a8u: goto label_2401a8;
        case 0x2401acu: goto label_2401ac;
        case 0x2401b0u: goto label_2401b0;
        case 0x2401b4u: goto label_2401b4;
        case 0x2401b8u: goto label_2401b8;
        case 0x2401bcu: goto label_2401bc;
        case 0x2401c0u: goto label_2401c0;
        case 0x2401c4u: goto label_2401c4;
        case 0x2401c8u: goto label_2401c8;
        case 0x2401ccu: goto label_2401cc;
        case 0x2401d0u: goto label_2401d0;
        case 0x2401d4u: goto label_2401d4;
        default: break;
    }

    ctx->pc = 0x240158u;

label_240158:
    // 0x240158: 0x8ced000c  lw          $t5, 0xC($a3)
    ctx->pc = 0x240158u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_24015c:
    // 0x24015c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24015cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_240160:
    // 0x240160: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x240160u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_240164:
    // 0x240164: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x240164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_240168:
    // 0x240168: 0x25ef8260  addiu       $t7, $t7, -0x7DA0
    ctx->pc = 0x240168u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935136));
label_24016c:
    // 0x24016c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24016cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_240170:
    // 0x240170: 0xd68c0  sll         $t5, $t5, 3
    ctx->pc = 0x240170u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
label_240174:
    // 0x240174: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x240174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_240178:
    // 0x240178: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x240178u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_24017c:
    // 0x24017c: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x24017cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
label_240180:
    // 0x240180: 0xffae0000  sd          $t6, 0x0($sp)
    ctx->pc = 0x240180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 14));
label_240184:
    // 0x240184: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x240184u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_240188:
    // 0x240188: 0x31ee0001  andi        $t6, $t7, 0x1
    ctx->pc = 0x240188u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_24018c:
    // 0x24018c: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x24018cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_240190:
    // 0x240190: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x240190u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_240194:
    // 0x240194: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
label_240198:
    if (ctx->pc == 0x240198u) {
        ctx->pc = 0x240198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240194u;
        // 0x240198: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24019Cu;
        goto label_24019c;
    }
    ctx->pc = 0x240194u;
    {
        const bool branch_taken_0x240194 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x240198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240194u;
        // 0x240198: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240194) {
            ctx->pc = 0x2401D0u;
            goto label_2401d0;
        }
    }
    ctx->pc = 0x24019Cu;
label_24019c:
    // 0x24019c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x24019cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2401a0:
    // 0x2401a0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x2401a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2401a4:
    // 0x2401a4: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x2401a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_2401a8:
    // 0x2401a8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x2401a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_2401ac:
    // 0x2401ac: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x2401acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_2401b0:
    // 0x2401b0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x2401b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2401b4:
    // 0x2401b4: 0x1e0f809  jalr        $t7
label_2401b8:
    if (ctx->pc == 0x2401B8u) {
        ctx->pc = 0x2401B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2401B4u;
        // 0x2401b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2401BCu;
        goto label_2401bc;
    }
    ctx->pc = 0x2401B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2401BCu);
        ctx->pc = 0x2401B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2401B4u;
        // 0x2401b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2401B4u, 0x2401BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2401BCu;
label_2401bc:
    // 0x2401bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2401bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2401c0:
    // 0x2401c0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2401c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2401c4:
    // 0x2401c4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2401c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2401c8:
    // 0x2401c8: 0x3e00008  jr          $ra
label_2401cc:
    if (ctx->pc == 0x2401CCu) {
        ctx->pc = 0x2401CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2401C8u;
        // 0x2401cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2401D0u;
        goto label_2401d0;
    }
    ctx->pc = 0x2401C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2401CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2401C8u;
        // 0x2401cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2401C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2401D0u;
label_2401d0:
    // 0x2401d0: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_2401d4:
    if (ctx->pc == 0x2401D4u) {
        ctx->pc = 0x2401D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2401D0u;
        // 0x2401d4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2401D8u;
        goto label_fallthrough_0x2401d0;
    }
    ctx->pc = 0x2401D0u;
    {
        const bool branch_taken_0x2401d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2401D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2401D0u;
        // 0x2401d4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2401d0) {
            ctx->pc = 0x2401B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2401b4;
        }
    }
label_fallthrough_0x2401d0:
    ctx->pc = 0x2401D8u;
}
