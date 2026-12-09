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

// Function: sub_001C1850
// Address: 0x1c1850 - 0x1c1aa8
void sub_001C1850_0x1c1850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1850_0x1c1850");
#endif

    switch (ctx->pc) {
        case 0x1c1890u: goto label_1c1890;
        case 0x1c1898u: goto label_1c1898;
        case 0x1c18a0u: goto label_1c18a0;
        case 0x1c18b4u: goto label_1c18b4;
        case 0x1c18b8u: goto label_1c18b8;
        case 0x1c18c0u: goto label_1c18c0;
        case 0x1c18e8u: goto label_1c18e8;
        case 0x1c1900u: goto label_1c1900;
        case 0x1c1908u: goto label_1c1908;
        case 0x1c1918u: goto label_1c1918;
        case 0x1c1928u: goto label_1c1928;
        case 0x1c193cu: goto label_1c193c;
        case 0x1c1950u: goto label_1c1950;
        case 0x1c1958u: goto label_1c1958;
        case 0x1c19ecu: goto label_1c19ec;
        case 0x1c1a18u: goto label_1c1a18;
        case 0x1c1a3cu: goto label_1c1a3c;
        case 0x1c1a4cu: goto label_1c1a4c;
        case 0x1c1a8cu: goto label_1c1a8c;
        default: break;
    }

    ctx->pc = 0x1c1850u;

label_1c1850:
    // 0x1c1850: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1c1850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1c1854: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1c1854u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c1858: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x1c1858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x1c185c: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x1c185cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x1c1860: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x1c1860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
    // 0x1c1864: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c1864u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1868: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x1c1868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x1c186c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c186cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1870: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1c1870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x1c1874: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x1c1874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
    // 0x1c1878: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1c1878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1c187c: 0x908e0001  lbu         $t6, 0x1($a0)
    ctx->pc = 0x1c187cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1c1880: 0x11cf0033  beq         $t6, $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x1C1880u;
    {
        const bool branch_taken_0x1c1880 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1C1884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1880u;
        // 0x1c1884: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1880) {
            ctx->pc = 0x1C1950u;
            goto label_1c1950;
        }
    }
    ctx->pc = 0x1C1888u;
    // 0x1c1888: 0xe7980  sll         $t7, $t6, 6
    ctx->pc = 0x1c1888u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x1c188c: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1c188cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_1c1890:
    // 0x1c1890: 0xc070a60  jal         func_1C2980
    ctx->pc = 0x1C1890u;
    SET_GPR_U32(ctx, 31, 0x1C1898u);
    ctx->pc = 0x1C1894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1890u;
    // 0x1c1894: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2980u, 0x1C1890u, 0x1C1898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1898u;
label_1c1898:
    // 0x1c1898: 0xc0709aa  jal         func_1C26A8
    ctx->pc = 0x1C1898u;
    SET_GPR_U32(ctx, 31, 0x1C18A0u);
    ctx->pc = 0x1C189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1898u;
    // 0x1c189c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C26A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C26A8u, 0x1C1898u, 0x1C18A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C18A0u;
label_1c18a0:
    // 0x1c18a0: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C18A0u;
    {
        const bool branch_taken_0x1c18a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c18a0) {
            ctx->pc = 0x1C18A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C18A0u;
            // 0x1c18a4: 0x922f0000  lbu         $t7, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C18E8u;
            goto label_1c18e8;
        }
    }
    ctx->pc = 0x1C18A8u;
    // 0x1c18a8: 0x96250002  lhu         $a1, 0x2($s1)
    ctx->pc = 0x1c18a8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1c18ac: 0xc070978  jal         func_1C25E0
    ctx->pc = 0x1C18ACu;
    SET_GPR_U32(ctx, 31, 0x1C18B4u);
    ctx->pc = 0x1C18B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C18ACu;
    // 0x1c18b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C25E0u, 0x1C18ACu, 0x1C18B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C18B4u;
label_1c18b4:
    // 0x1c18b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c18b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c18b8:
    // 0x1c18b8: 0xc070aa0  jal         func_1C2A80
    ctx->pc = 0x1C18B8u;
    SET_GPR_U32(ctx, 31, 0x1C18C0u);
    ctx->pc = 0x1C18BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C18B8u;
    // 0x1c18bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2A80u, 0x1C18B8u, 0x1C18C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C18C0u;
label_1c18c0:
    // 0x1c18c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c18c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18c4: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x1c18c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c18c8: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x1c18c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c18cc: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1c18ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c18d0: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x1c18d0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1c18d4: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x1c18d4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c18d8: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x1c18d8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1c18dc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1c18dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c18e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C18E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C18E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C18E0u;
        // 0x1c18e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C18E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C18E8u;
label_1c18e8:
    // 0x1c18e8: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x1c18e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
    // 0x1c18ec: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C18ECu;
    {
        const bool branch_taken_0x1c18ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C18F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C18ECu;
        // 0x1c18f0: 0x3c04002e  lui         $a0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c18ec) {
            ctx->pc = 0x1C1908u;
            goto label_1c1908;
        }
    }
    ctx->pc = 0x1C18F4u;
    // 0x1c18f4: 0x24844580  addiu       $a0, $a0, 0x4580
    ctx->pc = 0x1c18f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17792));
    // 0x1c18f8: 0xc066218  jal         func_198860
    ctx->pc = 0x1C18F8u;
    SET_GPR_U32(ctx, 31, 0x1C1900u);
    ctx->pc = 0x1C18FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C18F8u;
    // 0x1c18fc: 0x24840068  addiu       $a0, $a0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198860u, 0x1C18F8u, 0x1C1900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1900u;
label_1c1900:
    // 0x1c1900: 0xc070aa6  jal         func_1C2A98
    ctx->pc = 0x1C1900u;
    SET_GPR_U32(ctx, 31, 0x1C1908u);
    ctx->pc = 0x1C1904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1900u;
    // 0x1c1904: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2A98u, 0x1C1900u, 0x1C1908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1908u;
label_1c1908:
    // 0x1c1908: 0x96330002  lhu         $s3, 0x2($s1)
    ctx->pc = 0x1c1908u;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1c190c: 0x26300018  addiu       $s0, $s1, 0x18
    ctx->pc = 0x1c190cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1c1910: 0x1260ffe9  beqz        $s3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1C1910u;
    {
        const bool branch_taken_0x1c1910 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1910u;
        // 0x1c1914: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1910) {
            ctx->pc = 0x1C18B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c18b8;
        }
    }
    ctx->pc = 0x1C1918u;
label_1c1918:
    // 0x1c1918: 0xce000028  pref        0x00, 0x28($s0)
    ctx->pc = 0x1c1918u;
    // PREF instruction (ignored)
    // 0x1c191c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c191cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1920: 0xc0709ea  jal         func_1C27A8
    ctx->pc = 0x1C1920u;
    SET_GPR_U32(ctx, 31, 0x1C1928u);
    ctx->pc = 0x1C1924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1920u;
    // 0x1c1924: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C27A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C27A8u, 0x1C1920u, 0x1C1928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1928u;
label_1c1928:
    // 0x1c1928: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c1928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c192c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c192cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1930: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1c1930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1934: 0xc0705dc  jal         func_1C1770
    ctx->pc = 0x1C1934u;
    SET_GPR_U32(ctx, 31, 0x1C193Cu);
    ctx->pc = 0x1C1938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1934u;
    // 0x1c1938: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1770u, 0x1C1934u, 0x1C193Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C193Cu;
label_1c193c:
    // 0x1c193c: 0x253782b  sltu        $t7, $s2, $s3
    ctx->pc = 0x1c193cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1c1940: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x1C1940u;
    {
        const bool branch_taken_0x1c1940 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1940u;
        // 0x1c1944: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1940) {
            ctx->pc = 0x1C1918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1918;
        }
    }
    ctx->pc = 0x1C1948u;
    // 0x1c1948: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1C1948u;
    {
        const bool branch_taken_0x1c1948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1948) {
            ctx->pc = 0x1C18B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c18b8;
        }
    }
    ctx->pc = 0x1C1950u;
label_1c1950:
    // 0x1c1950: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1C1950u;
    {
        const bool branch_taken_0x1c1950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1950u;
        // 0x1c1954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1950) {
            ctx->pc = 0x1C1890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1890;
        }
    }
    ctx->pc = 0x1C1958u;
label_1c1958:
    // 0x1c1958: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c1958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c195c: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c195cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c1960: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c1960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c1964: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c1964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c1968: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1c1968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1c196c: 0x25d04580  addiu       $s0, $t6, 0x4580
    ctx->pc = 0x1c196cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
    // 0x1c1970: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1c1970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1c1974: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c1974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1978: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c1978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c197c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1c197cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1980: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1c1980u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1984: 0x4824e000  qmfc2.ni    $a0, $vf28
    ctx->pc = 0x1c1984u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c1988: 0x79c34580  lq          $v1, 0x4580($t6)
    ctx->pc = 0x1c1988u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 17792)));
    // 0x1c198c: 0x708310a8  pceqw       $v0, $a0, $v1
    ctx->pc = 0x1c198cu;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c1990: 0x4824e800  qmfc2.ni    $a0, $vf29
    ctx->pc = 0x1c1990u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c1994: 0x7a030010  lq          $v1, 0x10($s0)
    ctx->pc = 0x1c1994u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1c1998: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c1998u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c199c: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c199cu;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c19a0: 0x4824f000  qmfc2.ni    $a0, $vf30
    ctx->pc = 0x1c19a0u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c19a4: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x1c19a4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1c19a8: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c19a8u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c19ac: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c19acu;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c19b0: 0x4824f800  qmfc2.ni    $a0, $vf31
    ctx->pc = 0x1c19b0u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c19b4: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x1c19b4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1c19b8: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c19b8u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c19bc: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c19bcu;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c19c0: 0x704215c8  ppach       $v0, $v0, $v0
    ctx->pc = 0x1c19c0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c19c4: 0x70427ec8  ppacb       $t7, $v0, $v0
    ctx->pc = 0x1c19c4u;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c19c8: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x1c19c8u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x1c19cc: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1C19CCu;
    {
        const bool branch_taken_0x1c19cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c19cc) {
            ctx->pc = 0x1C19D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C19CCu;
            // 0x1c19d0: 0x260e00b0  addiu       $t6, $s0, 0xB0 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1A00u;
            goto label_1c1a00;
        }
    }
    ctx->pc = 0x1C19D4u;
    // 0x1c19d4: 0xf9dc4580  sqc2        $vf28, 0x4580($t6)
    ctx->pc = 0x1c19d4u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 17792), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c19d8: 0xfa1d0010  sqc2        $vf29, 0x10($s0)
    ctx->pc = 0x1c19d8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c19dc: 0xfa1e0020  sqc2        $vf30, 0x20($s0)
    ctx->pc = 0x1c19dcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c19e0: 0xfa1f0030  sqc2        $vf31, 0x30($s0)
    ctx->pc = 0x1c19e0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c19e4: 0xc0660f0  jal         func_1983C0
    ctx->pc = 0x1C19E4u;
    SET_GPR_U32(ctx, 31, 0x1C19ECu);
    ctx->pc = 0x1C19E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C19E4u;
    // 0x1c19e8: 0x26040068  addiu       $a0, $s0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1983C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1983C0u, 0x1C19E4u, 0x1C19ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C19ECu;
label_1c19ec:
    // 0x1c19ec: 0x260e0040  addiu       $t6, $s0, 0x40
    ctx->pc = 0x1c19ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1c19f0: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1c19f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1c19f4: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1c19f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1c19f8: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1c19f8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1c19fc: 0x260e00b0  addiu       $t6, $s0, 0xB0
    ctx->pc = 0x1c19fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
label_1c1a00:
    // 0x1c1a00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c1a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a04: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1c1a04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1c1a08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c1a08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a0c: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x1c1a0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x1c1a10: 0xc0682b4  jal         func_1A0AD0
    ctx->pc = 0x1C1A10u;
    SET_GPR_U32(ctx, 31, 0x1C1A18u);
    ctx->pc = 0x1C1A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1A10u;
    // 0x1c1a14: 0xadcf0004  sw          $t7, 0x4($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0AD0u, 0x1C1A10u, 0x1C1A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1A18u;
label_1c1a18:
    // 0x1c1a18: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c1a18u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c1a1c: 0x26220020  addiu       $v0, $s1, 0x20
    ctx->pc = 0x1c1a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1c1a20: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c1a20u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C40u));
    // 0x1c1a24: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c1a24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c1a28: 0xadcf3c40  sw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c1a28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x2E3C40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C40u, _value); } while (0);
    // 0x1c1a2c: 0x9631000a  lhu         $s1, 0xA($s1)
    ctx->pc = 0x1c1a2cu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1c1a30: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1C1A30u;
    {
        const bool branch_taken_0x1c1a30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1A30u;
        // 0x1c1a34: 0x8dcf3c40  lw          $t7, 0x3C40($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1a30) {
            ctx->pc = 0x1C1A60u;
            goto label_1c1a60;
        }
    }
    ctx->pc = 0x1C1A38u;
    // 0x1c1a38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c1a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1a3c:
    // 0x1c1a3c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c1a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a40: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1c1a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a44: 0xc070614  jal         func_1C1850
    ctx->pc = 0x1C1A44u;
    SET_GPR_U32(ctx, 31, 0x1C1A4Cu);
    ctx->pc = 0x1C1A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1A44u;
    // 0x1c1a48: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1850u;
    goto label_1c1850;
    ctx->pc = 0x1C1A4Cu;
label_1c1a4c:
    // 0x1c1a4c: 0x211782b  sltu        $t7, $s0, $s1
    ctx->pc = 0x1c1a4cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1c1a50: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C1A50u;
    {
        const bool branch_taken_0x1c1a50 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1A50u;
        // 0x1c1a54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1a50) {
            ctx->pc = 0x1C1A3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1a3c;
        }
    }
    ctx->pc = 0x1C1A58u;
    // 0x1c1a58: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c1a58u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c1a5c: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c1a5cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C40u));
label_1c1a60:
    // 0x1c1a60: 0x25c43c40  addiu       $a0, $t6, 0x3C40
    ctx->pc = 0x1c1a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
    // 0x1c1a64: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1c1a64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1c1a68: 0x1de00008  bgtz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C1A68u;
    {
        const bool branch_taken_0x1c1a68 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1C1A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1A68u;
        // 0x1c1a6c: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1a68) {
            ctx->pc = 0x1C1A8Cu;
            goto label_1c1a8c;
        }
    }
    ctx->pc = 0x1C1A70u;
    // 0x1c1a70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c1a70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1a74: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c1a74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c1a78: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c1a78u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1a7c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1c1a7cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1a80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c1a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1a84: 0x806ca38  j           func_1B28E0
    ctx->pc = 0x1C1A84u;
    ctx->pc = 0x1C1A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1A84u;
    // 0x1c1a88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    sub_001B28E0_0x1b28e0(rdram, ctx, runtime); return;
    ctx->pc = 0x1C1A8Cu;
label_1c1a8c:
    // 0x1c1a8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c1a8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1a90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c1a90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c1a94: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c1a94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1a98: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1c1a98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1a9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c1a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1AA0u;
        // 0x1c1aa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1AA8u;
}
