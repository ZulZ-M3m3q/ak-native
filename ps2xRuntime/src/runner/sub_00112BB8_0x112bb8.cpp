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

// Function: sub_00112BB8
// Address: 0x112bb8 - 0x112d78
void sub_00112BB8_0x112bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112BB8_0x112bb8");
#endif

    switch (ctx->pc) {
        case 0x112c64u: goto label_112c64;
        case 0x112c68u: goto label_112c68;
        case 0x112cacu: goto label_112cac;
        case 0x112cc0u: goto label_112cc0;
        case 0x112cecu: goto label_112cec;
        case 0x112cfcu: goto label_112cfc;
        case 0x112d14u: goto label_112d14;
        case 0x112d34u: goto label_112d34;
        case 0x112d54u: goto label_112d54;
        case 0x112d60u: goto label_112d60;
        case 0x112d68u: goto label_112d68;
        default: break;
    }

    ctx->pc = 0x112bb8u;

    // 0x112bb8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x112bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x112bbc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x112bbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x112bc0: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x112bc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x112bc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x112bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x112bc8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x112bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x112bcc: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x112bccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x112bd0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x112bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x112bd4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x112bd4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x112bd8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x112bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x112bdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x112bdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112be0: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x112be0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x112be4: 0x25f000c0  addiu       $s0, $t7, 0xC0
    ctx->pc = 0x112be4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x112be8: 0x8e0e0234  lw          $t6, 0x234($s0)
    ctx->pc = 0x112be8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 564)));
    // 0x112bec: 0xa60d02f0  sh          $t5, 0x2F0($s0)
    ctx->pc = 0x112becu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 752), (uint16_t)GPR_U32(ctx, 13));
    // 0x112bf0: 0xae0e0230  sw          $t6, 0x230($s0)
    ctx->pc = 0x112bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 560), GPR_U32(ctx, 14));
    // 0x112bf4: 0xa200027e  sb          $zero, 0x27E($s0)
    ctx->pc = 0x112bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 638), (uint8_t)GPR_U32(ctx, 0));
    // 0x112bf8: 0xa200027f  sb          $zero, 0x27F($s0)
    ctx->pc = 0x112bf8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 639), (uint8_t)GPR_U32(ctx, 0));
    // 0x112bfc: 0xae0002a4  sw          $zero, 0x2A4($s0)
    ctx->pc = 0x112bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 676), GPR_U32(ctx, 0));
    // 0x112c00: 0xae000270  sw          $zero, 0x270($s0)
    ctx->pc = 0x112c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 624), GPR_U32(ctx, 0));
    // 0x112c04: 0xae000274  sw          $zero, 0x274($s0)
    ctx->pc = 0x112c04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 628), GPR_U32(ctx, 0));
    // 0x112c08: 0xae0d024c  sw          $t5, 0x24C($s0)
    ctx->pc = 0x112c08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 588), GPR_U32(ctx, 13));
    // 0x112c0c: 0xae0d0250  sw          $t5, 0x250($s0)
    ctx->pc = 0x112c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 592), GPR_U32(ctx, 13));
    // 0x112c10: 0xa20002a8  sb          $zero, 0x2A8($s0)
    ctx->pc = 0x112c10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 680), (uint8_t)GPR_U32(ctx, 0));
    // 0x112c14: 0xa200028c  sb          $zero, 0x28C($s0)
    ctx->pc = 0x112c14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 652), (uint8_t)GPR_U32(ctx, 0));
    // 0x112c18: 0xa200028d  sb          $zero, 0x28D($s0)
    ctx->pc = 0x112c18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 653), (uint8_t)GPR_U32(ctx, 0));
    // 0x112c1c: 0xae000284  sw          $zero, 0x284($s0)
    ctx->pc = 0x112c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 644), GPR_U32(ctx, 0));
    // 0x112c20: 0xa2000508  sb          $zero, 0x508($s0)
    ctx->pc = 0x112c20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1288), (uint8_t)GPR_U32(ctx, 0));
    // 0x112c24: 0xa2000514  sb          $zero, 0x514($s0)
    ctx->pc = 0x112c24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1300), (uint8_t)GPR_U32(ctx, 0));
    // 0x112c28: 0xa2000520  sb          $zero, 0x520($s0)
    ctx->pc = 0x112c28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1312), (uint8_t)GPR_U32(ctx, 0));
    // 0x112c2c: 0xa200052c  sb          $zero, 0x52C($s0)
    ctx->pc = 0x112c2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1324), (uint8_t)GPR_U32(ctx, 0));
    // 0x112c30: 0xa2000530  sb          $zero, 0x530($s0)
    ctx->pc = 0x112c30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1328), (uint8_t)GPR_U32(ctx, 0));
    // 0x112c34: 0xa2000531  sb          $zero, 0x531($s0)
    ctx->pc = 0x112c34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1329), (uint8_t)GPR_U32(ctx, 0));
    // 0x112c38: 0xa20002bc  sb          $zero, 0x2BC($s0)
    ctx->pc = 0x112c38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 700), (uint8_t)GPR_U32(ctx, 0));
    // 0x112c3c: 0xa20002c4  sb          $zero, 0x2C4($s0)
    ctx->pc = 0x112c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 708), (uint8_t)GPR_U32(ctx, 0));
    // 0x112c40: 0xa20002c5  sb          $zero, 0x2C5($s0)
    ctx->pc = 0x112c40u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 709), (uint8_t)GPR_U32(ctx, 0));
    // 0x112c44: 0x8e0e02c0  lw          $t6, 0x2C0($s0)
    ctx->pc = 0x112c44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 704)));
    // 0x112c48: 0x11cc0047  beq         $t6, $t4, . + 4 + (0x47 << 2)
    ctx->pc = 0x112C48u;
    {
        const bool branch_taken_0x112c48 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x112C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C48u;
        // 0x112c4c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112c48) {
            ctx->pc = 0x112D68u;
            goto label_112d68;
        }
    }
    ctx->pc = 0x112C50u;
    // 0x112c50: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x112c50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x112c54: 0x51cf0042  beql        $t6, $t7, . + 4 + (0x42 << 2)
    ctx->pc = 0x112C54u;
    {
        const bool branch_taken_0x112c54 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x112c54) {
            ctx->pc = 0x112C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112C54u;
            // 0x112c58: 0xa20c02c5  sb          $t4, 0x2C5($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 709), (uint8_t)GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112D60u;
            goto label_112d60;
        }
    }
    ctx->pc = 0x112C5Cu;
    // 0x112c5c: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x112c5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x112c60: 0xae0f02cc  sw          $t7, 0x2CC($s0)
    ctx->pc = 0x112c60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 716), GPR_U32(ctx, 15));
label_112c64:
    // 0x112c64: 0xae0f02c8  sw          $t7, 0x2C8($s0)
    ctx->pc = 0x112c64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 712), GPR_U32(ctx, 15));
label_112c68:
    // 0x112c68: 0xae0002c0  sw          $zero, 0x2C0($s0)
    ctx->pc = 0x112c68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 704), GPR_U32(ctx, 0));
    // 0x112c6c: 0x920f02c6  lbu         $t7, 0x2C6($s0)
    ctx->pc = 0x112c6cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 710)));
    // 0x112c70: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x112C70u;
    {
        const bool branch_taken_0x112c70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x112c70) {
            ctx->pc = 0x112C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112C70u;
            // 0x112c74: 0x920f02c7  lbu         $t7, 0x2C7($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 711)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112C8Cu;
            goto label_112c8c;
        }
    }
    ctx->pc = 0x112C78u;
    // 0x112c78: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x112c78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x112c7c: 0xa20002c6  sb          $zero, 0x2C6($s0)
    ctx->pc = 0x112c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 710), (uint8_t)GPR_U32(ctx, 0));
    // 0x112c80: 0x35ef0080  ori         $t7, $t7, 0x80
    ctx->pc = 0x112c80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)128);
    // 0x112c84: 0xae0f0278  sw          $t7, 0x278($s0)
    ctx->pc = 0x112c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 15));
    // 0x112c88: 0x920f02c7  lbu         $t7, 0x2C7($s0)
    ctx->pc = 0x112c88u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 711)));
label_112c8c:
    // 0x112c8c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x112C8Cu;
    {
        const bool branch_taken_0x112c8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x112C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C8Cu;
        // 0x112c90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112c8c) {
            ctx->pc = 0x112CACu;
            goto label_112cac;
        }
    }
    ctx->pc = 0x112C94u;
    // 0x112c94: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x112c94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x112c98: 0xa20002c7  sb          $zero, 0x2C7($s0)
    ctx->pc = 0x112c98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 711), (uint8_t)GPR_U32(ctx, 0));
    // 0x112c9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x112c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112ca0: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x112ca0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x112ca4: 0xc0451b2  jal         func_1146C8
    ctx->pc = 0x112CA4u;
    SET_GPR_U32(ctx, 31, 0x112CACu);
    ctx->pc = 0x112CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112CA4u;
    // 0x112ca8: 0xae0f0278  sw          $t7, 0x278($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146C8u, 0x112CA4u, 0x112CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112CACu;
label_112cac:
    // 0x112cac: 0xa20002dc  sb          $zero, 0x2DC($s0)
    ctx->pc = 0x112cacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 732), (uint8_t)GPR_U32(ctx, 0));
    // 0x112cb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x112cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112cb4: 0xa200027c  sb          $zero, 0x27C($s0)
    ctx->pc = 0x112cb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 636), (uint8_t)GPR_U32(ctx, 0));
    // 0x112cb8: 0xc04617c  jal         func_1185F0
    ctx->pc = 0x112CB8u;
    SET_GPR_U32(ctx, 31, 0x112CC0u);
    ctx->pc = 0x112CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112CB8u;
    // 0x112cbc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1185F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1185F0u, 0x112CB8u, 0x112CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112CC0u;
label_112cc0:
    // 0x112cc0: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x112cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x112cc4: 0x31ef1c00  andi        $t7, $t7, 0x1C00
    ctx->pc = 0x112cc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7168);
    // 0x112cc8: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x112CC8u;
    {
        const bool branch_taken_0x112cc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x112CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112CC8u;
        // 0x112ccc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112cc8) {
            ctx->pc = 0x112CF0u;
            goto label_112cf0;
        }
    }
    ctx->pc = 0x112CD0u;
    // 0x112cd0: 0x960e02f4  lhu         $t6, 0x2F4($s0)
    ctx->pc = 0x112cd0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 756)));
    // 0x112cd4: 0xe7c00  sll         $t7, $t6, 16
    ctx->pc = 0x112cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x112cd8: 0xf7c03  sra         $t7, $t7, 16
    ctx->pc = 0x112cd8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 16));
    // 0x112cdc: 0x29ef0005  slti        $t7, $t7, 0x5
    ctx->pc = 0x112cdcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x112ce0: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x112CE0u;
    {
        const bool branch_taken_0x112ce0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x112CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112CE0u;
        // 0x112ce4: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ce0) {
            ctx->pc = 0x112D54u;
            goto label_112d54;
        }
    }
    ctx->pc = 0x112CE8u;
    // 0x112ce8: 0xa60f02f4  sh          $t7, 0x2F4($s0)
    ctx->pc = 0x112ce8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 756), (uint16_t)GPR_U32(ctx, 15));
label_112cec:
    // 0x112cec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x112cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_112cf0:
    // 0x112cf0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x112cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112cf4: 0xc045a2e  jal         func_1168B8
    ctx->pc = 0x112CF4u;
    SET_GPR_U32(ctx, 31, 0x112CFCu);
    ctx->pc = 0x112CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112CF4u;
    // 0x112cf8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1168B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1168B8u, 0x112CF4u, 0x112CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112CFCu;
label_112cfc:
    // 0x112cfc: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x112CFCu;
    {
        const bool branch_taken_0x112cfc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x112cfc) {
            ctx->pc = 0x112D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112CFCu;
            // 0x112d00: 0x8e020090  lw          $v0, 0x90($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112D04u;
            goto label_112d04;
        }
    }
    ctx->pc = 0x112D04u;
label_112d04:
    // 0x112d04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x112d04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112d08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x112d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112d0c: 0xc0458ca  jal         func_116328
    ctx->pc = 0x112D0Cu;
    SET_GPR_U32(ctx, 31, 0x112D14u);
    ctx->pc = 0x112D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112D0Cu;
    // 0x112d10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116328u, 0x112D0Cu, 0x112D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112D14u;
label_112d14:
    // 0x112d14: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x112d14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x112d18: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x112D18u;
    {
        const bool branch_taken_0x112d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x112d18) {
            ctx->pc = 0x112D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112D18u;
            // 0x112d1c: 0xa20001f0  sb          $zero, 0x1F0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 496), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112D28u;
            goto label_112d28;
        }
    }
    ctx->pc = 0x112D20u;
    // 0x112d20: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x112d20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x112d24: 0xa20f01f0  sb          $t7, 0x1F0($s0)
    ctx->pc = 0x112d24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 496), (uint8_t)GPR_U32(ctx, 15));
label_112d28:
    // 0x112d28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x112d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112d2c: 0xc044d42  jal         func_113508
    ctx->pc = 0x112D2Cu;
    SET_GPR_U32(ctx, 31, 0x112D34u);
    ctx->pc = 0x112D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112D2Cu;
    // 0x112d30: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113508u, 0x112D2Cu, 0x112D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112D34u;
label_112d34:
    // 0x112d34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x112d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112d38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112d38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112d3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x112d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112d40: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x112d40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x112d44: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x112d44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112d48: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x112d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x112d4c: 0x8044bfa  j           func_112FE8
    ctx->pc = 0x112D4Cu;
    ctx->pc = 0x112D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112D4Cu;
    // 0x112d50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112FE8u, 0x112D4Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x112D54u;
label_112d54:
    // 0x112d54: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x112d54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x112d58: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x112D58u;
    {
        const bool branch_taken_0x112d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D58u;
        // 0x112d5c: 0xa20f02f6  sb          $t7, 0x2F6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112d58) {
            ctx->pc = 0x112CECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112cec;
        }
    }
    ctx->pc = 0x112D60u;
label_112d60:
    // 0x112d60: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x112D60u;
    {
        const bool branch_taken_0x112d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D60u;
        // 0x112d64: 0x240f0064  addiu       $t7, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112d60) {
            ctx->pc = 0x112C64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112c64;
        }
    }
    ctx->pc = 0x112D68u;
label_112d68:
    // 0x112d68: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x112d68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x112d6c: 0xa20c02c4  sb          $t4, 0x2C4($s0)
    ctx->pc = 0x112d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 708), (uint8_t)GPR_U32(ctx, 12));
    // 0x112d70: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x112D70u;
    {
        const bool branch_taken_0x112d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D70u;
        // 0x112d74: 0xae0f02cc  sw          $t7, 0x2CC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 716), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112d70) {
            ctx->pc = 0x112C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112c68;
        }
    }
    ctx->pc = 0x112D78u;
}
