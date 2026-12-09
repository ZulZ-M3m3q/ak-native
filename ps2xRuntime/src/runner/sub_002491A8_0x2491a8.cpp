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

// Function: sub_002491A8
// Address: 0x2491a8 - 0x2492a8
void sub_002491A8_0x2491a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002491A8_0x2491a8");
#endif

    switch (ctx->pc) {
        case 0x24920cu: goto label_24920c;
        case 0x249224u: goto label_249224;
        case 0x249234u: goto label_249234;
        case 0x24923cu: goto label_24923c;
        case 0x24924cu: goto label_24924c;
        case 0x249284u: goto label_249284;
        case 0x24928cu: goto label_24928c;
        case 0x249298u: goto label_249298;
        default: break;
    }

    ctx->pc = 0x2491a8u;

    // 0x2491a8: 0x8cef0000  lw          $t7, 0x0($a3)
    ctx->pc = 0x2491a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2491ac: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2491acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2491b0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2491b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2491b4: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x2491b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2491b8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2491b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2491bc: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x2491bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x2491c0: 0x58883  sra         $s1, $a1, 2
    ctx->pc = 0x2491c0u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 2));
    // 0x2491c4: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x2491c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x2491c8: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x2491c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2491cc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2491ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2491d0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2491d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2491d4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x2491d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x2491d8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2491d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2491dc: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x2491dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x2491e0: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x2491e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x2491e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2491e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2491e8: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x2491e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x2491ec: 0x8cef0004  lw          $t7, 0x4($a3)
    ctx->pc = 0x2491ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2491f0: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x2491f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x2491f4: 0x8cee0008  lw          $t6, 0x8($a3)
    ctx->pc = 0x2491f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2491f8: 0x1a200016  blez        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2491F8u;
    {
        const bool branch_taken_0x2491f8 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x2491FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2491F8u;
        // 0x2491fc: 0xafae0008  sw          $t6, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2491f8) {
            ctx->pc = 0x249254u;
            goto label_249254;
        }
    }
    ctx->pc = 0x249200u;
    // 0x249200: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x249200u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249204: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x249204u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249208: 0x118043  sra         $s0, $s1, 1
    ctx->pc = 0x249208u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 17), 1));
label_24920c:
    // 0x24920c: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x24920cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x249210: 0x28f9821  addu        $s3, $s4, $t7
    ctx->pc = 0x249210u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x249214: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x249214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x249218: 0x5497001f  bnel        $a0, $s7, . + 4 + (0x1F << 2)
    ctx->pc = 0x249218u;
    {
        const bool branch_taken_0x249218 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 23));
        if (branch_taken_0x249218) {
            ctx->pc = 0x24921Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249218u;
            // 0x24921c: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249298u;
            goto label_249298;
        }
    }
    ctx->pc = 0x249220u;
    // 0x249220: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x249220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_249224:
    // 0x249224: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x249224u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x249228: 0x54b60018  bnel        $a1, $s6, . + 4 + (0x18 << 2)
    ctx->pc = 0x249228u;
    {
        const bool branch_taken_0x249228 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 22));
        if (branch_taken_0x249228) {
            ctx->pc = 0x24922Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249228u;
            // 0x24922c: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24928Cu;
            goto label_24928c;
        }
    }
    ctx->pc = 0x249230u;
    // 0x249230: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x249230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_249234:
    // 0x249234: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x249234u;
    SET_GPR_U32(ctx, 31, 0x24923Cu);
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x249234u, 0x24923Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24923Cu;
label_24923c:
    // 0x24923c: 0x4410011  bgez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x24923Cu;
    {
        const bool branch_taken_0x24923c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x249240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24923Cu;
        // 0x249240: 0x2302823  subu        $a1, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24923c) {
            ctx->pc = 0x249284u;
            goto label_249284;
        }
    }
    ctx->pc = 0x249244u;
    // 0x249244: 0x26740004  addiu       $s4, $s3, 0x4
    ctx->pc = 0x249244u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x249248: 0x24b1ffff  addiu       $s1, $a1, -0x1
    ctx->pc = 0x249248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_24924c:
    // 0x24924c: 0x1e20ffef  bgtz        $s1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x24924Cu;
    {
        const bool branch_taken_0x24924c = (GPR_S64(ctx, 17) > 0);
        ctx->pc = 0x249250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24924Cu;
        // 0x249250: 0x118043  sra         $s0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24924c) {
            ctx->pc = 0x24920Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24920c;
        }
    }
    ctx->pc = 0x249254u;
label_249254:
    // 0x249254: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x249254u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249258: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x249258u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24925c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x24925cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x249260: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x249260u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249264: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x249264u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x249268: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x249268u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24926c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x24926cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x249270: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x249270u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x249274: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x249274u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x249278: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x249278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24927c: 0x3e00008  jr          $ra
    ctx->pc = 0x24927Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24927Cu;
        // 0x249280: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24927Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249284u;
label_249284:
    // 0x249284: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x249284u;
    {
        const bool branch_taken_0x249284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249284u;
        // 0x249288: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249284) {
            ctx->pc = 0x24924Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24924c;
        }
    }
    ctx->pc = 0x24928Cu;
label_24928c:
    // 0x24928c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x24928cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x249290: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x249290u;
    {
        const bool branch_taken_0x249290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249290u;
        // 0x249294: 0x1c52821  addu        $a1, $t6, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249290) {
            ctx->pc = 0x249234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249234;
        }
    }
    ctx->pc = 0x249298u;
label_249298:
    // 0x249298: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x249298u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x24929c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x24929Cu;
    {
        const bool branch_taken_0x24929c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2492A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24929Cu;
        // 0x2492a0: 0x1c42021  addu        $a0, $t6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24929c) {
            ctx->pc = 0x249224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249224;
        }
    }
    ctx->pc = 0x2492A4u;
    // 0x2492a4: 0x0  nop
    ctx->pc = 0x2492a4u;
    // NOP
    ctx->pc = 0x2492a8u;
}
