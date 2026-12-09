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

// Function: sub_00182FE8
// Address: 0x182fe8 - 0x183190
void sub_00182FE8_0x182fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182FE8_0x182fe8");
#endif

    switch (ctx->pc) {
        case 0x183124u: goto label_183124;
        case 0x183138u: goto label_183138;
        case 0x183150u: goto label_183150;
        case 0x183168u: goto label_183168;
        default: break;
    }

    ctx->pc = 0x182fe8u;

label_182fe8:
    // 0x182fe8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x182fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x182fec: 0x45880  sll         $t3, $a0, 2
    ctx->pc = 0x182fecu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x182ff0: 0x2c8f0030  sltiu       $t7, $a0, 0x30
    ctx->pc = 0x182ff0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x182ff4: 0x11e0003f  beqz        $t7, . + 4 + (0x3F << 2)
    ctx->pc = 0x182FF4u;
    {
        const bool branch_taken_0x182ff4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x182FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182FF4u;
        // 0x182ff8: 0x45100  sll         $t2, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182ff4) {
            ctx->pc = 0x1830F4u;
            goto label_1830f4;
        }
    }
    ctx->pc = 0x182FFCu;
    // 0x182ffc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x182ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x183000: 0x240e006c  addiu       $t6, $zero, 0x6C
    ctx->pc = 0x183000u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x183004: 0x25efb634  addiu       $t7, $t7, -0x49CC
    ctx->pc = 0x183004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948404));
    // 0x183008: 0x8e7018  mult        $t6, $a0, $t6
    ctx->pc = 0x183008u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x18300c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18300cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183010: 0x3c0c0041  lui         $t4, 0x41
    ctx->pc = 0x183010u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65 << 16));
    // 0x183014: 0x3c0d0041  lui         $t5, 0x41
    ctx->pc = 0x183014u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65 << 16));
    // 0x183018: 0x258ca3d0  addiu       $t4, $t4, -0x5C30
    ctx->pc = 0x183018u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294943696));
    // 0x18301c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18301cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x183020: 0x25ada310  addiu       $t5, $t5, -0x5CF0
    ctx->pc = 0x183020u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294943504));
    // 0x183024: 0x16d6821  addu        $t5, $t3, $t5
    ctx->pc = 0x183024u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x183028: 0x16c6021  addu        $t4, $t3, $t4
    ctx->pc = 0x183028u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x18302c: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x18302cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x183030: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x183030u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x183034: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x183034u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x183038: 0xad800000  sw          $zero, 0x0($t4)
    ctx->pc = 0x183038u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 0));
    // 0x18303c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18303cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x183040: 0x240b0040  addiu       $t3, $zero, 0x40
    ctx->pc = 0x183040u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x183044: 0xa1cf0003  sb          $t7, 0x3($t6)
    ctx->pc = 0x183044u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 3), (uint8_t)GPR_U32(ctx, 15));
    // 0x183048: 0x3c0d0041  lui         $t5, 0x41
    ctx->pc = 0x183048u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65 << 16));
    // 0x18304c: 0xa5cb0038  sh          $t3, 0x38($t6)
    ctx->pc = 0x18304cu;
    WRITE16(ADD32(GPR_U32(ctx, 14), 56), (uint16_t)GPR_U32(ctx, 11));
    // 0x183050: 0x25ad9fe0  addiu       $t5, $t5, -0x6020
    ctx->pc = 0x183050u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294942688));
    // 0x183054: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x183054u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x183058: 0xa1c00000  sb          $zero, 0x0($t6)
    ctx->pc = 0x183058u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x18305c: 0xa5cf0024  sh          $t7, 0x24($t6)
    ctx->pc = 0x18305cu;
    WRITE16(ADD32(GPR_U32(ctx, 14), 36), (uint16_t)GPR_U32(ctx, 15));
    // 0x183060: 0x14d6821  addu        $t5, $t2, $t5
    ctx->pc = 0x183060u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 13)));
    // 0x183064: 0xa1c00001  sb          $zero, 0x1($t6)
    ctx->pc = 0x183064u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x183068: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x183068u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18306c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18306cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x183070: 0xa1c00002  sb          $zero, 0x2($t6)
    ctx->pc = 0x183070u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x183074: 0xadcf003c  sw          $t7, 0x3C($t6)
    ctx->pc = 0x183074u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 60), GPR_U32(ctx, 15));
    // 0x183078: 0xa1c00004  sb          $zero, 0x4($t6)
    ctx->pc = 0x183078u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x18307c: 0xa1c00005  sb          $zero, 0x5($t6)
    ctx->pc = 0x18307cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x183080: 0xa1c00006  sb          $zero, 0x6($t6)
    ctx->pc = 0x183080u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x183084: 0xa1c00007  sb          $zero, 0x7($t6)
    ctx->pc = 0x183084u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x183088: 0xa1c00008  sb          $zero, 0x8($t6)
    ctx->pc = 0x183088u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x18308c: 0xa1c00009  sb          $zero, 0x9($t6)
    ctx->pc = 0x18308cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x183090: 0xa1c0000a  sb          $zero, 0xA($t6)
    ctx->pc = 0x183090u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x183094: 0xe5c0000c  swc1        $f0, 0xC($t6)
    ctx->pc = 0x183094u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 12), bits); }
    // 0x183098: 0xadc00010  sw          $zero, 0x10($t6)
    ctx->pc = 0x183098u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 0));
    // 0x18309c: 0xadc00014  sw          $zero, 0x14($t6)
    ctx->pc = 0x18309cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 0));
    // 0x1830a0: 0xe5c00018  swc1        $f0, 0x18($t6)
    ctx->pc = 0x1830a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 24), bits); }
    // 0x1830a4: 0xa5cb001c  sh          $t3, 0x1C($t6)
    ctx->pc = 0x1830a4u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 28), (uint16_t)GPR_U32(ctx, 11));
    // 0x1830a8: 0xa5c0001e  sh          $zero, 0x1E($t6)
    ctx->pc = 0x1830a8u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x1830ac: 0xa5c00028  sh          $zero, 0x28($t6)
    ctx->pc = 0x1830acu;
    WRITE16(ADD32(GPR_U32(ctx, 14), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x1830b0: 0xa5c0002a  sh          $zero, 0x2A($t6)
    ctx->pc = 0x1830b0u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 42), (uint16_t)GPR_U32(ctx, 0));
    // 0x1830b4: 0xa5cb002c  sh          $t3, 0x2C($t6)
    ctx->pc = 0x1830b4u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 44), (uint16_t)GPR_U32(ctx, 11));
    // 0x1830b8: 0xa5c0002e  sh          $zero, 0x2E($t6)
    ctx->pc = 0x1830b8u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x1830bc: 0xa5c00030  sh          $zero, 0x30($t6)
    ctx->pc = 0x1830bcu;
    WRITE16(ADD32(GPR_U32(ctx, 14), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x1830c0: 0xa5c00032  sh          $zero, 0x32($t6)
    ctx->pc = 0x1830c0u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x1830c4: 0xa5c00034  sh          $zero, 0x34($t6)
    ctx->pc = 0x1830c4u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x1830c8: 0xa5c00036  sh          $zero, 0x36($t6)
    ctx->pc = 0x1830c8u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x1830cc: 0xa5c00040  sh          $zero, 0x40($t6)
    ctx->pc = 0x1830ccu;
    WRITE16(ADD32(GPR_U32(ctx, 14), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x1830d0: 0xa5c00042  sh          $zero, 0x42($t6)
    ctx->pc = 0x1830d0u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 66), (uint16_t)GPR_U32(ctx, 0));
    // 0x1830d4: 0xadc00044  sw          $zero, 0x44($t6)
    ctx->pc = 0x1830d4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 68), GPR_U32(ctx, 0));
    // 0x1830d8: 0xadc00020  sw          $zero, 0x20($t6)
    ctx->pc = 0x1830d8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 0));
    // 0x1830dc: 0xadc00050  sw          $zero, 0x50($t6)
    ctx->pc = 0x1830dcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 80), GPR_U32(ctx, 0));
    // 0x1830e0: 0xe5a00008  swc1        $f0, 0x8($t5)
    ctx->pc = 0x1830e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 8), bits); }
    // 0x1830e4: 0xa1a0000c  sb          $zero, 0xC($t5)
    ctx->pc = 0x1830e4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x1830e8: 0xa1c00026  sb          $zero, 0x26($t6)
    ctx->pc = 0x1830e8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x1830ec: 0xa5a00004  sh          $zero, 0x4($t5)
    ctx->pc = 0x1830ecu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1830f0: 0xe5a00000  swc1        $f0, 0x0($t5)
    ctx->pc = 0x1830f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
label_1830f4:
    // 0x1830f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1830F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1830F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1830FCu;
    // 0x1830fc: 0x0  nop
    ctx->pc = 0x1830fcu;
    // NOP
    // 0x183100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x183100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x183104: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x183104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x183108: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x183108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18310c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18310cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x183110: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x183110u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183114: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x183114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x183118: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x183118u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18311c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18311cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183120: 0x2117807  srav        $t7, $s1, $s0
    ctx->pc = 0x183120u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 17), GPR_U32(ctx, 16) & 0x1F));
label_183124:
    // 0x183124: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x183124u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x183128: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x183128u;
    {
        const bool branch_taken_0x183128 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x183128) {
            ctx->pc = 0x18312Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183128u;
            // 0x18312c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18313Cu;
            goto label_18313c;
        }
    }
    ctx->pc = 0x183130u;
    // 0x183130: 0xc060bfa  jal         func_182FE8
    ctx->pc = 0x183130u;
    SET_GPR_U32(ctx, 31, 0x183138u);
    ctx->pc = 0x183134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183130u;
    // 0x183134: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182FE8u;
    goto label_182fe8;
    ctx->pc = 0x183138u;
label_183138:
    // 0x183138: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x183138u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_18313c:
    // 0x18313c: 0x2a0f0018  slti        $t7, $s0, 0x18
    ctx->pc = 0x18313cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x183140: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x183140u;
    {
        const bool branch_taken_0x183140 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x183144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183140u;
        // 0x183144: 0x2117807  srav        $t7, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 17), GPR_U32(ctx, 16) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183140) {
            ctx->pc = 0x183124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183124;
        }
    }
    ctx->pc = 0x183148u;
    // 0x183148: 0x24100018  addiu       $s0, $zero, 0x18
    ctx->pc = 0x183148u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x18314c: 0x260fffe8  addiu       $t7, $s0, -0x18
    ctx->pc = 0x18314cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967272));
label_183150:
    // 0x183150: 0x1f27807  srav        $t7, $s2, $t7
    ctx->pc = 0x183150u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 18), GPR_U32(ctx, 15) & 0x1F));
    // 0x183154: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x183154u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x183158: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x183158u;
    {
        const bool branch_taken_0x183158 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x183158) {
            ctx->pc = 0x18315Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183158u;
            // 0x18315c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18316Cu;
            goto label_18316c;
        }
    }
    ctx->pc = 0x183160u;
    // 0x183160: 0xc060bfa  jal         func_182FE8
    ctx->pc = 0x183160u;
    SET_GPR_U32(ctx, 31, 0x183168u);
    ctx->pc = 0x183164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183160u;
    // 0x183164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182FE8u;
    goto label_182fe8;
    ctx->pc = 0x183168u;
label_183168:
    // 0x183168: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x183168u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_18316c:
    // 0x18316c: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x18316cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x183170: 0x55e0fff7  bnel        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x183170u;
    {
        const bool branch_taken_0x183170 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x183170) {
            ctx->pc = 0x183174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183170u;
            // 0x183174: 0x260fffe8  addiu       $t7, $s0, -0x18 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967272));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183150;
        }
    }
    ctx->pc = 0x183178u;
    // 0x183178: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x183178u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18317c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18317cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x183180: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x183180u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183184: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x183184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x183188: 0x3e00008  jr          $ra
    ctx->pc = 0x183188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183188u;
        // 0x18318c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183190u;
}
