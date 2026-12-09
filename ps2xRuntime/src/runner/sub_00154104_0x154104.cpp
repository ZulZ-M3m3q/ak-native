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

// Function: sub_00154104
// Address: 0x154104 - 0x15427c
void sub_00154104_0x154104(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154104_0x154104");
#endif

    switch (ctx->pc) {
        case 0x154134u: goto label_154134;
        case 0x154150u: goto label_154150;
        case 0x154190u: goto label_154190;
        case 0x1541c0u: goto label_1541c0;
        case 0x1541f4u: goto label_1541f4;
        case 0x154200u: goto label_154200;
        default: break;
    }

    ctx->pc = 0x154104u;

    // 0x154104: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x154104u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x154108: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x154108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15410c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15410cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x154110: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x154110u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154114: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x154114u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x154118: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x154118u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15411c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x15411cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x154120: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x154120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x154124: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x154124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x154128: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x154128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15412c: 0xc054fe3  jal         func_153F8C
    ctx->pc = 0x15412Cu;
    SET_GPR_U32(ctx, 31, 0x154134u);
    ctx->pc = 0x154130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15412Cu;
    // 0x154130: 0x8fc70008  lw          $a3, 0x8($fp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153F8Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153F8Cu, 0x15412Cu, 0x154134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154134u;
label_154134:
    // 0x154134: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x154134u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154138: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x154138u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15413c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15413cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154140: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x154140u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x154144: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x154144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x154148: 0x3e00008  jr          $ra
    ctx->pc = 0x154148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154148u;
        // 0x15414c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154150u;
label_154150:
    // 0x154150: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x154150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x154154: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x154154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x154158: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x154158u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15415c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15415cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x154160: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x154160u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x154164: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x154164u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x154168: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154168u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15416c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x15416Cu;
    {
        const bool branch_taken_0x15416c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15416c) {
            ctx->pc = 0x154184u;
            goto label_154184;
        }
    }
    ctx->pc = 0x154174u;
    // 0x154174: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154174u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x154178: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x154178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x15417c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15417Cu;
    {
        const bool branch_taken_0x15417c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15417c) {
            ctx->pc = 0x154190u;
            goto label_154190;
        }
    }
    ctx->pc = 0x154184u;
label_154184:
    // 0x154184: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x154184u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x154188: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x154188u;
    {
        const bool branch_taken_0x154188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154188u;
        // 0x15418c: 0xafcf0010  sw          $t7, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154188) {
            ctx->pc = 0x154268u;
            goto label_154268;
        }
    }
    ctx->pc = 0x154190u;
label_154190:
    // 0x154190: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154190u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x154194: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x154194u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x154198: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x154198u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x15419c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15419cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1541a0: 0x5e10007  bgez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1541A0u;
    {
        const bool branch_taken_0x1541a0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1541a0) {
            ctx->pc = 0x1541C0u;
            goto label_1541c0;
        }
    }
    ctx->pc = 0x1541A8u;
    // 0x1541a8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1541a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1541ac: 0xfde00040  sd          $zero, 0x40($t7)
    ctx->pc = 0x1541acu;
    WRITE64(ADD32(GPR_U32(ctx, 15), 64), GPR_U64(ctx, 0));
    // 0x1541b0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1541b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1541b4: 0xade00048  sw          $zero, 0x48($t7)
    ctx->pc = 0x1541b4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 72), GPR_U32(ctx, 0));
    // 0x1541b8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1541B8u;
    {
        const bool branch_taken_0x1541b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1541BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1541B8u;
        // 0x1541bc: 0xafc00010  sw          $zero, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1541b8) {
            ctx->pc = 0x154268u;
            goto label_154268;
        }
    }
    ctx->pc = 0x1541C0u;
label_1541c0:
    // 0x1541c0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1541c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1541c4: 0x29ef0011  slti        $t7, $t7, 0x11
    ctx->pc = 0x1541c4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1541c8: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1541C8u;
    {
        const bool branch_taken_0x1541c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1541c8) {
            ctx->pc = 0x1541F4u;
            goto label_1541f4;
        }
    }
    ctx->pc = 0x1541D0u;
    // 0x1541d0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1541d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1541d4: 0x8dee0048  lw          $t6, 0x48($t7)
    ctx->pc = 0x1541d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x1541d8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1541d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1541dc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1541dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1541e0: 0x2def0021  sltiu       $t7, $t7, 0x21
    ctx->pc = 0x1541e0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x1541e4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1541E4u;
    {
        const bool branch_taken_0x1541e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1541e4) {
            ctx->pc = 0x1541F4u;
            goto label_1541f4;
        }
    }
    ctx->pc = 0x1541ECu;
    // 0x1541ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1541ECu;
    {
        const bool branch_taken_0x1541ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1541ec) {
            ctx->pc = 0x154200u;
            goto label_154200;
        }
    }
    ctx->pc = 0x1541F4u;
label_1541f4:
    // 0x1541f4: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1541f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1541f8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1541F8u;
    {
        const bool branch_taken_0x1541f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1541FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1541F8u;
        // 0x1541fc: 0xafcf0010  sw          $t7, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1541f8) {
            ctx->pc = 0x154268u;
            goto label_154268;
        }
    }
    ctx->pc = 0x154200u;
label_154200:
    // 0x154200: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x154200u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x154204: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x154204u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x154208: 0x1ee7814  dsllv       $t7, $t6, $t7
    ctx->pc = 0x154208u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x15420c: 0x65efffff  daddiu      $t7, $t7, -0x1
    ctx->pc = 0x15420cu;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)4294967295);
    // 0x154210: 0xf703c  dsll32      $t6, $t7, 0
    ctx->pc = 0x154210u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) << (32 + 0));
    // 0x154214: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x154214u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x154218: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15421c: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x15421cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x154220: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x154220u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x154224: 0x8fcc000c  lw          $t4, 0xC($fp)
    ctx->pc = 0x154224u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x154228: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x154228u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15422c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15422cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x154230: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x154230u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x154234: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x154234u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x154238: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x154238u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x15423c: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x15423cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154240: 0xddaf0040  ld          $t7, 0x40($t5)
    ctx->pc = 0x154240u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x154244: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x154244u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x154248: 0xfd8f0040  sd          $t7, 0x40($t4)
    ctx->pc = 0x154248u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 64), GPR_U64(ctx, 15));
    // 0x15424c: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x15424cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x154250: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x154250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x154254: 0x8dee0048  lw          $t6, 0x48($t7)
    ctx->pc = 0x154254u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x154258: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x154258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15425c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15425cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x154260: 0xadaf0048  sw          $t7, 0x48($t5)
    ctx->pc = 0x154260u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 72), GPR_U32(ctx, 15));
    // 0x154264: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x154264u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_154268:
    // 0x154268: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x154268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15426c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15426cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154270: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x154270u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x154274: 0x3e00008  jr          $ra
    ctx->pc = 0x154274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x154278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154274u;
        // 0x154278: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15427Cu;
}
