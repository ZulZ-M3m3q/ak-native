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

// Function: sub_00226FD8
// Address: 0x226fd8 - 0x227070
void sub_00226FD8_0x226fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226FD8_0x226fd8");
#endif

    switch (ctx->pc) {
        case 0x226fd8u: goto label_226fd8;
        case 0x226fdcu: goto label_226fdc;
        case 0x226fe0u: goto label_226fe0;
        case 0x226fe4u: goto label_226fe4;
        case 0x226fe8u: goto label_226fe8;
        case 0x226fecu: goto label_226fec;
        case 0x226ff0u: goto label_226ff0;
        case 0x226ff4u: goto label_226ff4;
        case 0x226ff8u: goto label_226ff8;
        case 0x226ffcu: goto label_226ffc;
        case 0x227000u: goto label_227000;
        case 0x227004u: goto label_227004;
        case 0x227008u: goto label_227008;
        case 0x22700cu: goto label_22700c;
        case 0x227010u: goto label_227010;
        case 0x227014u: goto label_227014;
        case 0x227018u: goto label_227018;
        case 0x22701cu: goto label_22701c;
        case 0x227020u: goto label_227020;
        case 0x227024u: goto label_227024;
        case 0x227028u: goto label_227028;
        case 0x22702cu: goto label_22702c;
        case 0x227030u: goto label_227030;
        case 0x227034u: goto label_227034;
        case 0x227038u: goto label_227038;
        case 0x22703cu: goto label_22703c;
        case 0x227040u: goto label_227040;
        case 0x227044u: goto label_227044;
        case 0x227048u: goto label_227048;
        case 0x22704cu: goto label_22704c;
        case 0x227050u: goto label_227050;
        case 0x227054u: goto label_227054;
        case 0x227058u: goto label_227058;
        case 0x22705cu: goto label_22705c;
        case 0x227060u: goto label_227060;
        case 0x227064u: goto label_227064;
        case 0x227068u: goto label_227068;
        case 0x22706cu: goto label_22706c;
        default: break;
    }

    ctx->pc = 0x226fd8u;

label_226fd8:
    // 0x226fd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x226fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_226fdc:
    // 0x226fdc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x226fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_226fe0:
    // 0x226fe0: 0x8c8b0020  lw          $t3, 0x20($a0)
    ctx->pc = 0x226fe0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_226fe4:
    // 0x226fe4: 0x11600015  beqz        $t3, . + 4 + (0x15 << 2)
label_226fe8:
    if (ctx->pc == 0x226FE8u) {
        ctx->pc = 0x226FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226FE4u;
        // 0x226fe8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226FECu;
        goto label_226fec;
    }
    ctx->pc = 0x226FE4u;
    {
        const bool branch_taken_0x226fe4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x226FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226FE4u;
        // 0x226fe8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226fe4) {
            ctx->pc = 0x22703Cu;
            goto label_22703c;
        }
    }
    ctx->pc = 0x226FECu;
label_226fec:
    // 0x226fec: 0x54c00015  bnel        $a2, $zero, . + 4 + (0x15 << 2)
label_226ff0:
    if (ctx->pc == 0x226FF0u) {
        ctx->pc = 0x226FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226FECu;
        // 0x226ff0: 0x8cce0020  lw          $t6, 0x20($a2) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226FF4u;
        goto label_226ff4;
    }
    ctx->pc = 0x226FECu;
    {
        const bool branch_taken_0x226fec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x226fec) {
            ctx->pc = 0x226FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226FECu;
            // 0x226ff0: 0x8cce0020  lw          $t6, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227044u;
            goto label_227044;
        }
    }
    ctx->pc = 0x226FF4u;
label_226ff4:
    // 0x226ff4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x226ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_226ff8:
    // 0x226ff8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x226ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_226ffc:
    // 0x226ffc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x226ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_227000:
    // 0x227000: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x227000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
label_227004:
    // 0x227004: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x227004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_227008:
    // 0x227008: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x227008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
label_22700c:
    // 0x22700c: 0x24ee0040  addiu       $t6, $a3, 0x40
    ctx->pc = 0x22700cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
label_227010:
    // 0x227010: 0x8cec0064  lw          $t4, 0x64($a3)
    ctx->pc = 0x227010u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 100)));
label_227014:
    // 0x227014: 0x24ef0050  addiu       $t7, $a3, 0x50
    ctx->pc = 0x227014u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), 80));
label_227018:
    // 0x227018: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x227018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_22701c:
    // 0x22701c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x22701cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_227020:
    // 0x227020: 0x8ced0060  lw          $t5, 0x60($a3)
    ctx->pc = 0x227020u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_227024:
    // 0x227024: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x227024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
label_227028:
    // 0x227028: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x227028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_22702c:
    // 0x22702c: 0xafad001c  sw          $t5, 0x1C($sp)
    ctx->pc = 0x22702cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 13));
label_227030:
    // 0x227030: 0x160f809  jalr        $t3
label_227034:
    if (ctx->pc == 0x227034u) {
        ctx->pc = 0x227034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227030u;
        // 0x227034: 0xafac0020  sw          $t4, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227038u;
        goto label_227038;
    }
    ctx->pc = 0x227030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 11);
        SET_GPR_U32(ctx, 31, 0x227038u);
        ctx->pc = 0x227034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227030u;
        // 0x227034: 0xafac0020  sw          $t4, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227030u, 0x227038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227038u;
label_227038:
    // 0x227038: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x227038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22703c:
    // 0x22703c: 0x3e00008  jr          $ra
label_227040:
    if (ctx->pc == 0x227040u) {
        ctx->pc = 0x227040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22703Cu;
        // 0x227040: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227044u;
        goto label_227044;
    }
    ctx->pc = 0x22703Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22703Cu;
        // 0x227040: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22703Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227044u;
label_227044:
    // 0x227044: 0x8ccd000c  lw          $t5, 0xC($a2)
    ctx->pc = 0x227044u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_227048:
    // 0x227048: 0x8dcf00d0  lw          $t7, 0xD0($t6)
    ctx->pc = 0x227048u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 208)));
label_22704c:
    // 0x22704c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x22704cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_227050:
    // 0x227050: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x227050u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_227054:
    // 0x227054: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x227054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
label_227058:
    // 0x227058: 0xc5a00008  lwc1        $f0, 0x8($t5)
    ctx->pc = 0x227058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_22705c:
    // 0x22705c: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x22705cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_227060:
    // 0x227060: 0xc5a1000c  lwc1        $f1, 0xC($t5)
    ctx->pc = 0x227060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_227064:
    // 0x227064: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_227068:
    if (ctx->pc == 0x227068u) {
        ctx->pc = 0x227068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227064u;
        // 0x227068: 0xe7a1000c  swc1        $f1, 0xC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x22706Cu;
        goto label_22706c;
    }
    ctx->pc = 0x227064u;
    {
        const bool branch_taken_0x227064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227064u;
        // 0x227068: 0xe7a1000c  swc1        $f1, 0xC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x227064) {
            ctx->pc = 0x227008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227008;
        }
    }
    ctx->pc = 0x22706Cu;
label_22706c:
    // 0x22706c: 0x0  nop
    ctx->pc = 0x22706cu;
    // NOP
    ctx->pc = 0x227070u;
}
