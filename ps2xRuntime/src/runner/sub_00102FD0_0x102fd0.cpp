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

// Function: sub_00102FD0
// Address: 0x102fd0 - 0x1032b0
void sub_00102FD0_0x102fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102FD0_0x102fd0");
#endif

    switch (ctx->pc) {
        case 0x103020u: goto label_103020;
        case 0x10307cu: goto label_10307c;
        case 0x103084u: goto label_103084;
        case 0x1030b4u: goto label_1030b4;
        case 0x1030e4u: goto label_1030e4;
        case 0x1030f4u: goto label_1030f4;
        case 0x103108u: goto label_103108;
        case 0x103110u: goto label_103110;
        case 0x10312cu: goto label_10312c;
        case 0x103150u: goto label_103150;
        case 0x103174u: goto label_103174;
        case 0x10319cu: goto label_10319c;
        case 0x1031bcu: goto label_1031bc;
        case 0x1031f4u: goto label_1031f4;
        case 0x103204u: goto label_103204;
        case 0x103218u: goto label_103218;
        case 0x103220u: goto label_103220;
        case 0x10323cu: goto label_10323c;
        case 0x103268u: goto label_103268;
        case 0x103270u: goto label_103270;
        case 0x103288u: goto label_103288;
        case 0x10328cu: goto label_10328c;
        case 0x103294u: goto label_103294;
        default: break;
    }

    ctx->pc = 0x102fd0u;

    // 0x102fd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x102fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x102fd4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x102fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x102fd8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x102fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x102fdc: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x102fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x102fe0: 0x249100e0  addiu       $s1, $a0, 0xE0
    ctx->pc = 0x102fe0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 224));
    // 0x102fe4: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x102fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x102fe8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x102fe8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102fec: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x102fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x102ff0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x102ff0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102ff4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x102ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x102ff8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x102ff8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102ffc: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x102ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x103000: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x103000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x103004: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x103004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x103008: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x103008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x10300c: 0x8c9000dc  lw          $s0, 0xDC($a0)
    ctx->pc = 0x10300cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
    // 0x103010: 0x12000028  beqz        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x103010u;
    {
        const bool branch_taken_0x103010 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x103014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103010u;
        // 0x103014: 0x220b82d  daddu       $s7, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103010) {
            ctx->pc = 0x1030B4u;
            goto label_1030b4;
        }
    }
    ctx->pc = 0x103018u;
    // 0x103018: 0x249e00bc  addiu       $fp, $a0, 0xBC
    ctx->pc = 0x103018u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 188));
    // 0x10301c: 0x922d0000  lbu         $t5, 0x0($s1)
    ctx->pc = 0x10301cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_103020:
    // 0x103020: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x103020u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x103024: 0x15af0092  bne         $t5, $t7, . + 4 + (0x92 << 2)
    ctx->pc = 0x103024u;
    {
        const bool branch_taken_0x103024 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x103028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103024u;
        // 0x103028: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103024) {
            ctx->pc = 0x103270u;
            goto label_103270;
        }
    }
    ctx->pc = 0x10302Cu;
    // 0x10302c: 0x2e0e0002  sltiu       $t6, $s0, 0x2
    ctx->pc = 0x10302cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x103030: 0x922f0001  lbu         $t7, 0x1($s1)
    ctx->pc = 0x103030u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x103034: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x103034u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x103038: 0x15ed0035  bne         $t7, $t5, . + 4 + (0x35 << 2)
    ctx->pc = 0x103038u;
    {
        const bool branch_taken_0x103038 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x10303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103038u;
        // 0x10303c: 0x18ea00b  movn        $s4, $t4, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103038) {
            ctx->pc = 0x103110u;
            goto label_103110;
        }
    }
    ctx->pc = 0x103040u;
    // 0x103040: 0x2e0f0006  sltiu       $t7, $s0, 0x6
    ctx->pc = 0x103040u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x103044: 0x55e0000f  bnel        $t7, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x103044u;
    {
        const bool branch_taken_0x103044 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x103044) {
            ctx->pc = 0x103048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x103044u;
            // 0x103048: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x103084u;
            goto label_103084;
        }
    }
    ctx->pc = 0x10304Cu;
    // 0x10304c: 0x922e0004  lbu         $t6, 0x4($s1)
    ctx->pc = 0x10304cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x103050: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x103050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x103054: 0x15cf0008  bne         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x103054u;
    {
        const bool branch_taken_0x103054 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x103058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103054u;
        // 0x103058: 0x220682d  daddu       $t5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103054) {
            ctx->pc = 0x103078u;
            goto label_103078;
        }
    }
    ctx->pc = 0x10305Cu;
    // 0x10305c: 0x922f0005  lbu         $t7, 0x5($s1)
    ctx->pc = 0x10305cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x103060: 0x15ee0024  bne         $t7, $t6, . + 4 + (0x24 << 2)
    ctx->pc = 0x103060u;
    {
        const bool branch_taken_0x103060 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x103064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103060u;
        // 0x103064: 0x922e0002  lbu         $t6, 0x2($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103060) {
            ctx->pc = 0x1030F4u;
            goto label_1030f4;
        }
    }
    ctx->pc = 0x103068u;
    // 0x103068: 0x922f0003  lbu         $t7, 0x3($s1)
    ctx->pc = 0x103068u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x10306c: 0x1ee7826  xor         $t7, $t7, $t6
    ctx->pc = 0x10306cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 14));
    // 0x103070: 0x55ec001c  bnel        $t7, $t4, . + 4 + (0x1C << 2)
    ctx->pc = 0x103070u;
    {
        const bool branch_taken_0x103070 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        if (branch_taken_0x103070) {
            ctx->pc = 0x103074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x103070u;
            // 0x103074: 0x91af0003  lbu         $t7, 0x3($t5) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1030E4u;
            goto label_1030e4;
        }
    }
    ctx->pc = 0x103078u;
label_103078:
    // 0x103078: 0x24150005  addiu       $s5, $zero, 0x5
    ctx->pc = 0x103078u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_10307c:
    // 0x10307c: 0x2610fffa  addiu       $s0, $s0, -0x6
    ctx->pc = 0x10307cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967290));
    // 0x103080: 0x26310006  addiu       $s1, $s1, 0x6
    ctx->pc = 0x103080u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
label_103084:
    // 0x103084: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x103084u;
    {
        const bool branch_taken_0x103084 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x103084) {
            ctx->pc = 0x103088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x103084u;
            // 0x103088: 0xae5000dc  sw          $s0, 0xDC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 220), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1030B4u;
            goto label_1030b4;
        }
    }
    ctx->pc = 0x10308Cu;
    // 0x10308c: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x10308Cu;
    {
        const bool branch_taken_0x10308c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x10308c) {
            ctx->pc = 0x10309Cu;
            goto label_10309c;
        }
    }
    ctx->pc = 0x103094u;
    // 0x103094: 0x52a0ffe2  beql        $s5, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x103094u;
    {
        const bool branch_taken_0x103094 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x103094) {
            ctx->pc = 0x103098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x103094u;
            // 0x103098: 0x922d0000  lbu         $t5, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x103020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103020;
        }
    }
    ctx->pc = 0x10309Cu;
label_10309c:
    // 0x10309c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10309Cu;
    {
        const bool branch_taken_0x10309c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1030A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10309Cu;
        // 0x1030a0: 0xae5000dc  sw          $s0, 0xDC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 220), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10309c) {
            ctx->pc = 0x1030B4u;
            goto label_1030b4;
        }
    }
    ctx->pc = 0x1030A4u;
    // 0x1030a4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1030a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1030a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1030a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1030ac: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x1030ACu;
    SET_GPR_U32(ctx, 31, 0x1030B4u);
    ctx->pc = 0x1030B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1030ACu;
    // 0x1030b0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x1030ACu, 0x1030B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1030B4u;
label_1030b4:
    // 0x1030b4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1030b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1030b8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1030b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1030bc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1030bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1030c0: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1030c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1030c4: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1030c4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1030c8: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1030c8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1030cc: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1030ccu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1030d0: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1030d0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1030d4: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1030d4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1030d8: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1030d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1030dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1030DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1030E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1030DCu;
        // 0x1030e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1030DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1030E4u;
label_1030e4:
    // 0x1030e4: 0x2610fffa  addiu       $s0, $s0, -0x6
    ctx->pc = 0x1030e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967290));
    // 0x1030e8: 0x26310006  addiu       $s1, $s1, 0x6
    ctx->pc = 0x1030e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1030ec: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1030ECu;
    {
        const bool branch_taken_0x1030ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1030F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1030ECu;
        // 0x1030f0: 0xae4f02ec  sw          $t7, 0x2EC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 748), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1030ec) {
            ctx->pc = 0x103084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103084;
        }
    }
    ctx->pc = 0x1030F4u;
label_1030f4:
    // 0x1030f4: 0x922f0003  lbu         $t7, 0x3($s1)
    ctx->pc = 0x1030f4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x1030f8: 0x51cfffe0  beql        $t6, $t7, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1030F8u;
    {
        const bool branch_taken_0x1030f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1030f8) {
            ctx->pc = 0x1030FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1030F8u;
            // 0x1030fc: 0x24150005  addiu       $s5, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10307Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10307c;
        }
    }
    ctx->pc = 0x103100u;
    // 0x103100: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x103100u;
    {
        const bool branch_taken_0x103100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103100u;
        // 0x103104: 0x91af0003  lbu         $t7, 0x3($t5) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103100) {
            ctx->pc = 0x1030E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1030e4;
        }
    }
    ctx->pc = 0x103108u;
label_103108:
    // 0x103108: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x103108u;
    {
        const bool branch_taken_0x103108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103108u;
        // 0x10310c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103108) {
            ctx->pc = 0x103084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103084;
        }
    }
    ctx->pc = 0x103110u;
label_103110:
    // 0x103110: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x103110u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x103114: 0x1d0782b  sltu        $t7, $t6, $s0
    ctx->pc = 0x103114u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x103118: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x103118u;
    {
        const bool branch_taken_0x103118 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103118u;
        // 0x10311c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103118) {
            ctx->pc = 0x103150u;
            goto label_103150;
        }
    }
    ctx->pc = 0x103120u;
    // 0x103120: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x103120u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x103124: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x103124u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x103128: 0x22e6821  addu        $t5, $s1, $t6
    ctx->pc = 0x103128u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
label_10312c:
    // 0x10312c: 0x91af0000  lbu         $t7, 0x0($t5)
    ctx->pc = 0x10312cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x103130: 0x51eb0007  beql        $t7, $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x103130u;
    {
        const bool branch_taken_0x103130 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 11));
        if (branch_taken_0x103130) {
            ctx->pc = 0x103134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x103130u;
            // 0x103134: 0x1c0982d  daddu       $s3, $t6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x103150u;
            goto label_103150;
        }
    }
    ctx->pc = 0x103138u;
    // 0x103138: 0x51ec004b  beql        $t7, $t4, . + 4 + (0x4B << 2)
    ctx->pc = 0x103138u;
    {
        const bool branch_taken_0x103138 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        if (branch_taken_0x103138) {
            ctx->pc = 0x10313Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x103138u;
            // 0x10313c: 0x20e8023  subu        $s0, $s0, $t6 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x103268u;
            goto label_103268;
        }
    }
    ctx->pc = 0x103140u;
    // 0x103140: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x103140u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x103144: 0x1d0782b  sltu        $t7, $t6, $s0
    ctx->pc = 0x103144u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x103148: 0x55e0fff8  bnel        $t7, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x103148u;
    {
        const bool branch_taken_0x103148 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x103148) {
            ctx->pc = 0x10314Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x103148u;
            // 0x10314c: 0x22e6821  addu        $t5, $s1, $t6 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10312Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10312c;
        }
    }
    ctx->pc = 0x103150u;
label_103150:
    // 0x103150: 0x1260ffed  beqz        $s3, . + 4 + (-0x13 << 2)
    ctx->pc = 0x103150u;
    {
        const bool branch_taken_0x103150 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x103154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103150u;
        // 0x103154: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103150) {
            ctx->pc = 0x103108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103108;
        }
    }
    ctx->pc = 0x103158u;
    // 0x103158: 0x566f0031  bnel        $s3, $t7, . + 4 + (0x31 << 2)
    ctx->pc = 0x103158u;
    {
        const bool branch_taken_0x103158 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        if (branch_taken_0x103158) {
            ctx->pc = 0x10315Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x103158u;
            // 0x10315c: 0x8e4d02fc  lw          $t5, 0x2FC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x103220u;
            goto label_103220;
        }
    }
    ctx->pc = 0x103160u;
    // 0x103160: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x103160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x103164: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x103164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103168: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x103168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10316c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x10316Cu;
    SET_GPR_U32(ctx, 31, 0x103174u);
    ctx->pc = 0x103170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10316Cu;
    // 0x103170: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x10316Cu, 0x103174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103174u;
label_103174:
    // 0x103174: 0xae4000b8  sw          $zero, 0xB8($s2)
    ctx->pc = 0x103174u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 184), GPR_U32(ctx, 0));
    // 0x103178: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x103178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10317c: 0xa24000c4  sb          $zero, 0xC4($s2)
    ctx->pc = 0x10317cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 196), (uint8_t)GPR_U32(ctx, 0));
    // 0x103180: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x103180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103184: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x103184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x103188: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x103188u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x10318c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10318cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x103190: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x103190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x103194: 0xc0514e0  jal         func_145380
    ctx->pc = 0x103194u;
    SET_GPR_U32(ctx, 31, 0x10319Cu);
    ctx->pc = 0x103198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103194u;
    // 0x103198: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145380u, 0x103194u, 0x10319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10319Cu;
label_10319c:
    // 0x10319c: 0x8e4d02fc  lw          $t5, 0x2FC($s2)
    ctx->pc = 0x10319cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 764)));
    // 0x1031a0: 0x2daf0009  sltiu       $t7, $t5, 0x9
    ctx->pc = 0x1031a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1031a4: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1031A4u;
    {
        const bool branch_taken_0x1031a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1031A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1031A4u;
        // 0x1031a8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1031a4) {
            ctx->pc = 0x1031CCu;
            goto label_1031cc;
        }
    }
    ctx->pc = 0x1031ACu;
    // 0x1031ac: 0x26440300  addiu       $a0, $s2, 0x300
    ctx->pc = 0x1031acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 768));
    // 0x1031b0: 0x26450304  addiu       $a1, $s2, 0x304
    ctx->pc = 0x1031b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 772));
    // 0x1031b4: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x1031B4u;
    SET_GPR_U32(ctx, 31, 0x1031BCu);
    ctx->pc = 0x1031B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1031B4u;
    // 0x1031b8: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x1031B4u, 0x1031BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1031BCu;
label_1031bc:
    // 0x1031bc: 0x8e4f02fc  lw          $t7, 0x2FC($s2)
    ctx->pc = 0x1031bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 764)));
    // 0x1031c0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1031c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1031c4: 0xae4f02fc  sw          $t7, 0x2FC($s2)
    ctx->pc = 0x1031c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 764), GPR_U32(ctx, 15));
    // 0x1031c8: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x1031c8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1031cc:
    // 0x1031cc: 0x12c00007  beqz        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1031CCu;
    {
        const bool branch_taken_0x1031cc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1031D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1031CCu;
        // 0x1031d0: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1031cc) {
            ctx->pc = 0x1031ECu;
            goto label_1031ec;
        }
    }
    ctx->pc = 0x1031D4u;
    // 0x1031d4: 0x15f50006  bne         $t7, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1031D4u;
    {
        const bool branch_taken_0x1031d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 21));
        ctx->pc = 0x1031D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1031D4u;
        // 0x1031d8: 0xd7880  sll         $t7, $t5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1031d4) {
            ctx->pc = 0x1031F0u;
            goto label_1031f0;
        }
    }
    ctx->pc = 0x1031DCu;
    // 0x1031dc: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x1031dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1031e0: 0x240f0157  addiu       $t7, $zero, 0x157
    ctx->pc = 0x1031e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 343));
    // 0x1031e4: 0x11cf000c  beq         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1031E4u;
    {
        const bool branch_taken_0x1031e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1031E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1031E4u;
        // 0x1031e8: 0xd7880  sll         $t7, $t5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1031e4) {
            ctx->pc = 0x103218u;
            goto label_103218;
        }
    }
    ctx->pc = 0x1031ECu;
label_1031ec:
    // 0x1031ec: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x1031ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
label_1031f0:
    // 0x1031f0: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1031f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1031f4:
    // 0x1031f4: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x1031f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1031f8: 0xadee0300  sw          $t6, 0x300($t7)
    ctx->pc = 0x1031f8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 768), GPR_U32(ctx, 14));
    // 0x1031fc: 0x25af0001  addiu       $t7, $t5, 0x1
    ctx->pc = 0x1031fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x103200: 0xae4f02fc  sw          $t7, 0x2FC($s2)
    ctx->pc = 0x103200u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 764), GPR_U32(ctx, 15));
label_103204:
    // 0x103204: 0x2337021  addu        $t6, $s1, $s3
    ctx->pc = 0x103204u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x103208: 0x2137823  subu        $t7, $s0, $s3
    ctx->pc = 0x103208u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x10320c: 0x25f0ffff  addiu       $s0, $t7, -0x1
    ctx->pc = 0x10320cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x103210: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x103210u;
    {
        const bool branch_taken_0x103210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103210u;
        // 0x103214: 0x25d10001  addiu       $s1, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103210) {
            ctx->pc = 0x103084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103084;
        }
    }
    ctx->pc = 0x103218u;
label_103218:
    // 0x103218: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x103218u;
    {
        const bool branch_taken_0x103218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103218u;
        // 0x10321c: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103218) {
            ctx->pc = 0x1031F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1031f4;
        }
    }
    ctx->pc = 0x103220u;
label_103220:
    // 0x103220: 0x2daf0009  sltiu       $t7, $t5, 0x9
    ctx->pc = 0x103220u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x103224: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x103224u;
    {
        const bool branch_taken_0x103224 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x103228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103224u;
        // 0x103228: 0xd7880  sll         $t7, $t5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103224) {
            ctx->pc = 0x103250u;
            goto label_103250;
        }
    }
    ctx->pc = 0x10322Cu;
    // 0x10322c: 0x26440300  addiu       $a0, $s2, 0x300
    ctx->pc = 0x10322cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 768));
    // 0x103230: 0x26450304  addiu       $a1, $s2, 0x304
    ctx->pc = 0x103230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 772));
    // 0x103234: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x103234u;
    SET_GPR_U32(ctx, 31, 0x10323Cu);
    ctx->pc = 0x103238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103234u;
    // 0x103238: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x103234u, 0x10323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10323Cu;
label_10323c:
    // 0x10323c: 0x8e4f02fc  lw          $t7, 0x2FC($s2)
    ctx->pc = 0x10323cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 764)));
    // 0x103240: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x103240u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x103244: 0xae4f02fc  sw          $t7, 0x2FC($s2)
    ctx->pc = 0x103244u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 764), GPR_U32(ctx, 15));
    // 0x103248: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x103248u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10324c: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x10324cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
label_103250:
    // 0x103250: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x103250u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x103254: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x103254u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x103258: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x103258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x10325c: 0xadee0300  sw          $t6, 0x300($t7)
    ctx->pc = 0x10325cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 768), GPR_U32(ctx, 14));
    // 0x103260: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x103260u;
    {
        const bool branch_taken_0x103260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103260u;
        // 0x103264: 0xae4d02fc  sw          $t5, 0x2FC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 764), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103260) {
            ctx->pc = 0x103204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103204;
        }
    }
    ctx->pc = 0x103268u;
label_103268:
    // 0x103268: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x103268u;
    {
        const bool branch_taken_0x103268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103268u;
        // 0x10326c: 0x1a0882d  daddu       $s1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103268) {
            ctx->pc = 0x103150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103150;
        }
    }
    ctx->pc = 0x103270u;
label_103270:
    // 0x103270: 0x15af0008  bne         $t5, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x103270u;
    {
        const bool branch_taken_0x103270 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x103274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103270u;
        // 0x103274: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103270) {
            ctx->pc = 0x103294u;
            goto label_103294;
        }
    }
    ctx->pc = 0x103278u;
    // 0x103278: 0x8e4f02f0  lw          $t7, 0x2F0($s2)
    ctx->pc = 0x103278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 752)));
    // 0x10327c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10327Cu;
    {
        const bool branch_taken_0x10327c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10327c) {
            ctx->pc = 0x103280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10327Cu;
            // 0x103280: 0xae4d02f0  sw          $t5, 0x2F0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 752), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x103284u;
            goto label_103284;
        }
    }
    ctx->pc = 0x103284u;
label_103284:
    // 0x103284: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x103284u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_103288:
    // 0x103288: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x103288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_10328c:
    // 0x10328c: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x10328Cu;
    {
        const bool branch_taken_0x10328c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10328Cu;
        // 0x103290: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10328c) {
            ctx->pc = 0x103084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103084;
        }
    }
    ctx->pc = 0x103294u;
label_103294:
    // 0x103294: 0x55affffd  bnel        $t5, $t7, . + 4 + (-0x3 << 2)
    ctx->pc = 0x103294u;
    {
        const bool branch_taken_0x103294 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x103294) {
            ctx->pc = 0x103298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x103294u;
            // 0x103298: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10328Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10328c;
        }
    }
    ctx->pc = 0x10329Cu;
    // 0x10329c: 0x8e4f02f0  lw          $t7, 0x2F0($s2)
    ctx->pc = 0x10329cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 752)));
    // 0x1032a0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1032A0u;
    {
        const bool branch_taken_0x1032a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1032a0) {
            ctx->pc = 0x1032A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1032A0u;
            // 0x1032a4: 0xae4d02f0  sw          $t5, 0x2F0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 752), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1032A8u;
            goto label_1032a8;
        }
    }
    ctx->pc = 0x1032A8u;
label_1032a8:
    // 0x1032a8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1032A8u;
    {
        const bool branch_taken_0x1032a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1032ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1032A8u;
        // 0x1032ac: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1032a8) {
            ctx->pc = 0x103288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103288;
        }
    }
    ctx->pc = 0x1032B0u;
}
