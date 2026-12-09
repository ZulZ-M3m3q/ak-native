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

// Function: sub_00107050
// Address: 0x107050 - 0x107198
void sub_00107050_0x107050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107050_0x107050");
#endif

    switch (ctx->pc) {
        case 0x107098u: goto label_107098;
        case 0x1070d0u: goto label_1070d0;
        case 0x107120u: goto label_107120;
        case 0x107148u: goto label_107148;
        case 0x10715cu: goto label_10715c;
        default: break;
    }

    ctx->pc = 0x107050u;

    // 0x107050: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x107050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x107054: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x107054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x107058: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x107058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x10705c: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x10705cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x107060: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x107060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107064: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x107064u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x107068: 0x11e00037  beqz        $t7, . + 4 + (0x37 << 2)
    ctx->pc = 0x107068u;
    {
        const bool branch_taken_0x107068 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107068u;
        // 0x10706c: 0x24910054  addiu       $s1, $a0, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107068) {
            ctx->pc = 0x107148u;
            goto label_107148;
        }
    }
    ctx->pc = 0x107070u;
    // 0x107070: 0x5e00035  bltz        $t7, . + 4 + (0x35 << 2)
    ctx->pc = 0x107070u;
    {
        const bool branch_taken_0x107070 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x107074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107070u;
        // 0x107074: 0x29ef0003  slti        $t7, $t7, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x107070) {
            ctx->pc = 0x107148u;
            goto label_107148;
        }
    }
    ctx->pc = 0x107078u;
    // 0x107078: 0x51e00034  beql        $t7, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x107078u;
    {
        const bool branch_taken_0x107078 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x107078) {
            ctx->pc = 0x10707Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107078u;
            // 0x10707c: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10714Cu;
            goto label_10714c;
        }
    }
    ctx->pc = 0x107080u;
    // 0x107080: 0x808f0054  lb          $t7, 0x54($a0)
    ctx->pc = 0x107080u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x107084: 0x51e00031  beql        $t7, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x107084u;
    {
        const bool branch_taken_0x107084 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x107084) {
            ctx->pc = 0x107088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107084u;
            // 0x107088: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10714Cu;
            goto label_10714c;
        }
    }
    ctx->pc = 0x10708Cu;
    // 0x10708c: 0xc48c0040  lwc1        $f12, 0x40($a0)
    ctx->pc = 0x10708cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x107090: 0xc050e12  jal         func_143848
    ctx->pc = 0x107090u;
    SET_GPR_U32(ctx, 31, 0x107098u);
    ctx->pc = 0x107094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107090u;
    // 0x107094: 0xc48d0044  lwc1        $f13, 0x44($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143848u, 0x107090u, 0x107098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107098u;
label_107098:
    // 0x107098: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107098u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10709c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x10709cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1070a0: 0x25ef9c78  addiu       $t7, $t7, -0x6388
    ctx->pc = 0x1070a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941816));
    // 0x1070a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1070a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1070a8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1070a8u;
    { uint32_t bits = FAST_READ32(0x379C78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1070ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1070acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1070b0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1070b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1070b4: 0x25ef9c7c  addiu       $t7, $t7, -0x6384
    ctx->pc = 0x1070b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941820));
    // 0x1070b8: 0xc5f20000  lwc1        $f18, 0x0($t7)
    ctx->pc = 0x1070b8u;
    { uint32_t bits = FAST_READ32(0x379C7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x1070bc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1070bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1070c0: 0x15cf0026  bne         $t6, $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x1070C0u;
    {
        const bool branch_taken_0x1070c0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1070C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1070C0u;
        // 0x1070c4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1070c0) {
            ctx->pc = 0x10715Cu;
            goto label_10715c;
        }
    }
    ctx->pc = 0x1070C8u;
    // 0x1070c8: 0xc077280  jal         func_1DCA00
    ctx->pc = 0x1070C8u;
    SET_GPR_U32(ctx, 31, 0x1070D0u);
    ctx->pc = 0x1DCA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCA00u, 0x1070C8u, 0x1070D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070D0u;
label_1070d0:
    // 0x1070d0: 0x920f0028  lbu         $t7, 0x28($s0)
    ctx->pc = 0x1070d0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1070d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1070d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1070d8: 0x920d002a  lbu         $t5, 0x2A($s0)
    ctx->pc = 0x1070d8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x1070dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1070dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1070e0: 0x448f7800  mtc1        $t7, $f15
    ctx->pc = 0x1070e0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1070e4: 0x448d8800  mtc1        $t5, $f17
    ctx->pc = 0x1070e4u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x1070e8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1070e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1070ec: 0x920e0029  lbu         $t6, 0x29($s0)
    ctx->pc = 0x1070ecu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    // 0x1070f0: 0x46808c60  cvt.s.w     $f17, $f17
    ctx->pc = 0x1070f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[17], sizeof(tmp)); ctx->f[17] = FPU_CVT_S_W(tmp); }
    // 0x1070f4: 0x25ef9c78  addiu       $t7, $t7, -0x6388
    ctx->pc = 0x1070f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941816));
    // 0x1070f8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1070f8u;
    { uint32_t bits = FAST_READ32(0x379C78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1070fc: 0x448e8000  mtc1        $t6, $f16
    ctx->pc = 0x1070fcu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x107100: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107100u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107104: 0x46807be0  cvt.s.w     $f15, $f15
    ctx->pc = 0x107104u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[15], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x107108: 0x0  nop
    ctx->pc = 0x107108u;
    // NOP
    // 0x10710c: 0x0  nop
    ctx->pc = 0x10710cu;
    // NOP
    // 0x107110: 0x46008c43  div.s       $f17, $f17, $f0
    ctx->pc = 0x107110u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[17] = FPU_DIV_S(ctx->f[17], ctx->f[0]); }
    // 0x107114: 0x25ef9c7c  addiu       $t7, $t7, -0x6384
    ctx->pc = 0x107114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941820));
    // 0x107118: 0x46808420  cvt.s.w     $f16, $f16
    ctx->pc = 0x107118u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[16], sizeof(tmp)); ctx->f[16] = FPU_CVT_S_W(tmp); }
    // 0x10711c: 0xc5f20000  lwc1        $f18, 0x0($t7)
    ctx->pc = 0x10711cu;
    { uint32_t bits = FAST_READ32(0x379C7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
label_107120:
    // 0x107120: 0xc60e0048  lwc1        $f14, 0x48($s0)
    ctx->pc = 0x107120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x107124: 0xc60c0030  lwc1        $f12, 0x30($s0)
    ctx->pc = 0x107124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x107128: 0x0  nop
    ctx->pc = 0x107128u;
    // NOP
    // 0x10712c: 0x0  nop
    ctx->pc = 0x10712cu;
    // NOP
    // 0x107130: 0x46007bc3  div.s       $f15, $f15, $f0
    ctx->pc = 0x107130u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[15] = FPU_DIV_S(ctx->f[15], ctx->f[0]); }
    // 0x107134: 0x0  nop
    ctx->pc = 0x107134u;
    // NOP
    // 0x107138: 0x0  nop
    ctx->pc = 0x107138u;
    // NOP
    // 0x10713c: 0x46008403  div.s       $f16, $f16, $f0
    ctx->pc = 0x10713cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[16] = FPU_DIV_S(ctx->f[16], ctx->f[0]); }
    // 0x107140: 0xc050e24  jal         func_143890
    ctx->pc = 0x107140u;
    SET_GPR_U32(ctx, 31, 0x107148u);
    ctx->pc = 0x107144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107140u;
    // 0x107144: 0xc60d0034  lwc1        $f13, 0x34($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x107140u, 0x107148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107148u;
label_107148:
    // 0x107148: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x107148u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_10714c:
    // 0x10714c: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x10714cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x107150: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x107150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x107154: 0x3e00008  jr          $ra
    ctx->pc = 0x107154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107154u;
        // 0x107158: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10715Cu;
label_10715c:
    // 0x10715c: 0x920f002a  lbu         $t7, 0x2A($s0)
    ctx->pc = 0x10715cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x107160: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x107160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107164: 0x920d0028  lbu         $t5, 0x28($s0)
    ctx->pc = 0x107164u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x107168: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x107168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10716c: 0x448f8800  mtc1        $t7, $f17
    ctx->pc = 0x10716cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x107170: 0x920e0029  lbu         $t6, 0x29($s0)
    ctx->pc = 0x107170u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    // 0x107174: 0x46808c60  cvt.s.w     $f17, $f17
    ctx->pc = 0x107174u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[17], sizeof(tmp)); ctx->f[17] = FPU_CVT_S_W(tmp); }
    // 0x107178: 0x448d7800  mtc1        $t5, $f15
    ctx->pc = 0x107178u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x10717c: 0x448e8000  mtc1        $t6, $f16
    ctx->pc = 0x10717cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x107180: 0x46807be0  cvt.s.w     $f15, $f15
    ctx->pc = 0x107180u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[15], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
    // 0x107184: 0x0  nop
    ctx->pc = 0x107184u;
    // NOP
    // 0x107188: 0x0  nop
    ctx->pc = 0x107188u;
    // NOP
    // 0x10718c: 0x46008c43  div.s       $f17, $f17, $f0
    ctx->pc = 0x10718cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[17] = FPU_DIV_S(ctx->f[17], ctx->f[0]); }
    // 0x107190: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x107190u;
    {
        const bool branch_taken_0x107190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107190u;
        // 0x107194: 0x46808420  cvt.s.w     $f16, $f16 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[16], sizeof(tmp)); ctx->f[16] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x107190) {
            ctx->pc = 0x107120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107120;
        }
    }
    ctx->pc = 0x107198u;
}
