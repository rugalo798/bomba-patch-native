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

// Function: sub_002C18C0
// Address: 0x2c18c0 - 0x2c2260
void sub_002C18C0_0x2c18c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C18C0_0x2c18c0");
#endif

    switch (ctx->pc) {
        case 0x2c18d8u: goto label_2c18d8;
        case 0x2c1904u: goto label_2c1904;
        case 0x2c193cu: goto label_2c193c;
        case 0x2c1984u: goto label_2c1984;
        case 0x2c1994u: goto label_2c1994;
        case 0x2c199cu: goto label_2c199c;
        case 0x2c19e4u: goto label_2c19e4;
        case 0x2c19ecu: goto label_2c19ec;
        case 0x2c1a1cu: goto label_2c1a1c;
        case 0x2c1a24u: goto label_2c1a24;
        case 0x2c1a2cu: goto label_2c1a2c;
        case 0x2c1a34u: goto label_2c1a34;
        case 0x2c1a48u: goto label_2c1a48;
        case 0x2c1a50u: goto label_2c1a50;
        case 0x2c1a58u: goto label_2c1a58;
        case 0x2c1a60u: goto label_2c1a60;
        case 0x2c1a68u: goto label_2c1a68;
        case 0x2c1a70u: goto label_2c1a70;
        case 0x2c1a80u: goto label_2c1a80;
        case 0x2c1a88u: goto label_2c1a88;
        case 0x2c1a90u: goto label_2c1a90;
        case 0x2c1a98u: goto label_2c1a98;
        case 0x2c1b1cu: goto label_2c1b1c;
        case 0x2c1b30u: goto label_2c1b30;
        case 0x2c1b44u: goto label_2c1b44;
        case 0x2c1b58u: goto label_2c1b58;
        case 0x2c1b70u: goto label_2c1b70;
        case 0x2c1b9cu: goto label_2c1b9c;
        case 0x2c1ba8u: goto label_2c1ba8;
        case 0x2c1bb0u: goto label_2c1bb0;
        case 0x2c1bb8u: goto label_2c1bb8;
        case 0x2c1becu: goto label_2c1bec;
        case 0x2c1c00u: goto label_2c1c00;
        case 0x2c1c10u: goto label_2c1c10;
        case 0x2c1c1cu: goto label_2c1c1c;
        case 0x2c1c20u: goto label_2c1c20;
        case 0x2c1c30u: goto label_2c1c30;
        case 0x2c1c40u: goto label_2c1c40;
        case 0x2c1c50u: goto label_2c1c50;
        case 0x2c1c58u: goto label_2c1c58;
        case 0x2c1c74u: goto label_2c1c74;
        case 0x2c1c84u: goto label_2c1c84;
        case 0x2c1c98u: goto label_2c1c98;
        case 0x2c1cb4u: goto label_2c1cb4;
        case 0x2c1cbcu: goto label_2c1cbc;
        case 0x2c1cc4u: goto label_2c1cc4;
        case 0x2c1cccu: goto label_2c1ccc;
        case 0x2c1d4cu: goto label_2c1d4c;
        case 0x2c1d80u: goto label_2c1d80;
        case 0x2c1d90u: goto label_2c1d90;
        case 0x2c1da8u: goto label_2c1da8;
        case 0x2c1dc0u: goto label_2c1dc0;
        case 0x2c1e24u: goto label_2c1e24;
        case 0x2c1e48u: goto label_2c1e48;
        case 0x2c1e74u: goto label_2c1e74;
        case 0x2c1e7cu: goto label_2c1e7c;
        case 0x2c1e84u: goto label_2c1e84;
        case 0x2c1e8cu: goto label_2c1e8c;
        case 0x2c1e94u: goto label_2c1e94;
        case 0x2c1ea8u: goto label_2c1ea8;
        case 0x2c1ee0u: goto label_2c1ee0;
        case 0x2c1f10u: goto label_2c1f10;
        case 0x2c1f1cu: goto label_2c1f1c;
        case 0x2c1f5cu: goto label_2c1f5c;
        case 0x2c1fb4u: goto label_2c1fb4;
        case 0x2c1fbcu: goto label_2c1fbc;
        case 0x2c1fc4u: goto label_2c1fc4;
        case 0x2c1fccu: goto label_2c1fcc;
        case 0x2c1fd4u: goto label_2c1fd4;
        case 0x2c1fe8u: goto label_2c1fe8;
        case 0x2c2070u: goto label_2c2070;
        case 0x2c20a4u: goto label_2c20a4;
        case 0x2c20bcu: goto label_2c20bc;
        case 0x2c20c4u: goto label_2c20c4;
        case 0x2c20e4u: goto label_2c20e4;
        case 0x2c20f8u: goto label_2c20f8;
        case 0x2c2110u: goto label_2c2110;
        case 0x2c2118u: goto label_2c2118;
        case 0x2c212cu: goto label_2c212c;
        case 0x2c2140u: goto label_2c2140;
        case 0x2c2198u: goto label_2c2198;
        case 0x2c21a8u: goto label_2c21a8;
        case 0x2c21b4u: goto label_2c21b4;
        case 0x2c21d8u: goto label_2c21d8;
        case 0x2c21e8u: goto label_2c21e8;
        case 0x2c21f4u: goto label_2c21f4;
        case 0x2c21fcu: goto label_2c21fc;
        case 0x2c220cu: goto label_2c220c;
        case 0x2c2218u: goto label_2c2218;
        case 0x2c2224u: goto label_2c2224;
        case 0x2c2230u: goto label_2c2230;
        case 0x2c223cu: goto label_2c223c;
        default: break;
    }

    ctx->pc = 0x2c18c0u;

    // 0x2c18c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c18c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c18c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c18c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c18c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c18c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c18cc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2c18ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2c18d0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2C18D0u;
    SET_GPR_U32(ctx, 31, 0x2C18D8u);
    ctx->pc = 0x2C18D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C18D0u;
    // 0x2c18d4: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2C18D0u, 0x2C18D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C18D8u;
label_2c18d8:
    // 0x2c18d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c18d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c18dc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x2c18dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x2c18e0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2c18e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x2c18e4: 0x24a51890  addiu       $a1, $a1, 0x1890
    ctx->pc = 0x2c18e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6288));
    // 0x2c18e8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2c18e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2c18ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c18ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c18f0: 0x344418e2  ori         $a0, $v0, 0x18E2
    ctx->pc = 0x2c18f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6370);
    // 0x2c18f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c18f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c18f8: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x2c18f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2c18fc: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x2C18FCu;
    SET_GPR_U32(ctx, 31, 0x2C1904u);
    ctx->pc = 0x2C1900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C18FCu;
    // 0x2c1900: 0xaf80a030  sw          $zero, -0x5FD0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942768), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x2C18FCu, 0x2C1904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1904u;
label_2c1904:
    // 0x2c1904: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2c1904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2c1908: 0xaf83a034  sw          $v1, -0x5FCC($gp)
    ctx->pc = 0x2c1908u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942772), GPR_U32(ctx, 3));
    // 0x2c190c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c190cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1910: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1910u;
        // 0x2c1914: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1918u;
    // 0x2c1918: 0x0  nop
    ctx->pc = 0x2c1918u;
    // NOP
    // 0x2c191c: 0x0  nop
    ctx->pc = 0x2c191cu;
    // NOP
    // 0x2c1920: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c1920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c1924: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x2c1924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2c1928: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c1928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c192c: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x2c192cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2c1930: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c1930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c1934: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C1934u;
    {
        const bool branch_taken_0x2c1934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1934u;
        // 0x2c1938: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1934) {
            ctx->pc = 0x2C1958u;
            goto label_2c1958;
        }
    }
    ctx->pc = 0x2C193Cu;
label_2c193c:
    // 0x2c193c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2c193cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c1940: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2c1940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2c1944: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c1944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c1948: 0x0  nop
    ctx->pc = 0x2c1948u;
    // NOP
    // 0x2c194c: 0x0  nop
    ctx->pc = 0x2c194cu;
    // NOP
    // 0x2c1950: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C1950u;
    {
        const bool branch_taken_0x2c1950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1950) {
            ctx->pc = 0x2C193Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c193c;
        }
    }
    ctx->pc = 0x2C1958u;
label_2c1958:
    // 0x2c1958: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2c1958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2c195c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c195cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c1960: 0x14620047  bne         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x2C1960u;
    {
        const bool branch_taken_0x2c1960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c1960) {
            ctx->pc = 0x2C1A80u;
            goto label_2c1a80;
        }
    }
    ctx->pc = 0x2C1968u;
    // 0x2c1968: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c1968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c196c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2c196cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2c1970: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2c1970u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2c1974: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C1974u;
    {
        const bool branch_taken_0x2c1974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c1974) {
            ctx->pc = 0x2C1994u;
            goto label_2c1994;
        }
    }
    ctx->pc = 0x2C197Cu;
    // 0x2c197c: 0xc096240  jal         func_258900
    ctx->pc = 0x2C197Cu;
    SET_GPR_U32(ctx, 31, 0x2C1984u);
    ctx->pc = 0x258900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258900u, 0x2C197Cu, 0x2C1984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1984u;
label_2c1984:
    // 0x2c1984: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C1984u;
    {
        const bool branch_taken_0x2c1984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1984) {
            ctx->pc = 0x2C1994u;
            goto label_2c1994;
        }
    }
    ctx->pc = 0x2C198Cu;
    // 0x2c198c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C198Cu;
    {
        const bool branch_taken_0x2c198c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C198Cu;
        // 0x2c1990: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c198c) {
            ctx->pc = 0x2C199Cu;
            goto label_2c199c;
        }
    }
    ctx->pc = 0x2C1994u;
label_2c1994:
    // 0x2c1994: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C1994u;
    {
        const bool branch_taken_0x2c1994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1994u;
        // 0x2c1998: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1994) {
            ctx->pc = 0x2C19A0u;
            goto label_2c19a0;
        }
    }
    ctx->pc = 0x2C199Cu;
label_2c199c:
    // 0x2c199c: 0x8c4640f0  lw          $a2, 0x40F0($v0)
    ctx->pc = 0x2c199cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16624)));
label_2c19a0:
    // 0x2c19a0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c19a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c19a4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2c19a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c19a8: 0x8c4540f4  lw          $a1, 0x40F4($v0)
    ctx->pc = 0x2c19a8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3940F4u));
    // 0x2c19ac: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2c19acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x2c19b0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2c19b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2c19b4: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x2c19b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x2c19b8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c19b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c19bc: 0x8c6440f8  lw          $a0, 0x40F8($v1)
    ctx->pc = 0x2c19bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3940F8u));
    // 0x2c19c0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2c19c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2c19c4: 0xafa50024  sw          $a1, 0x24($sp)
    ctx->pc = 0x2c19c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
    // 0x2c19c8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x2c19c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x2c19cc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c19ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c19d0: 0x8c4240fc  lw          $v0, 0x40FC($v0)
    ctx->pc = 0x2c19d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3940FCu));
    // 0x2c19d4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2c19d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2c19d8: 0xafa4002c  sw          $a0, 0x2C($sp)
    ctx->pc = 0x2c19d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
    // 0x2c19dc: 0x14c30024  bne         $a2, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x2C19DCu;
    {
        const bool branch_taken_0x2c19dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x2C19E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C19DCu;
        // 0x2c19e0: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c19dc) {
            ctx->pc = 0x2C1A70u;
            goto label_2c1a70;
        }
    }
    ctx->pc = 0x2C19E4u;
label_2c19e4:
    // 0x2c19e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c19e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c19e8: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x2c19e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2c19ec:
    // 0x2c19ec: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2c19ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2c19f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C19F0u;
    {
        const bool branch_taken_0x2c19f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c19f0) {
            ctx->pc = 0x2C1A00u;
            goto label_2c1a00;
        }
    }
    ctx->pc = 0x2C19F8u;
    // 0x2c19f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2c19f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2c19fc: 0x0  nop
    ctx->pc = 0x2c19fcu;
    // NOP
label_2c1a00:
    // 0x2c1a00: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2c1a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2c1a04: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x2c1a04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2c1a08: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2C1A08u;
    {
        const bool branch_taken_0x2c1a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C1A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1A08u;
        // 0x2c1a0c: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1a08) {
            ctx->pc = 0x2C19ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c19ec;
        }
    }
    ctx->pc = 0x2C1A10u;
    // 0x2c1a10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c1a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1a14: 0xc06cdb4  jal         func_1B36D0
    ctx->pc = 0x2C1A14u;
    SET_GPR_U32(ctx, 31, 0x2C1A1Cu);
    ctx->pc = 0x2C1A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1A14u;
    // 0x2c1a18: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B36D0u, 0x2C1A14u, 0x2C1A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1A1Cu;
label_2c1a1c:
    // 0x2c1a1c: 0xc06cc34  jal         func_1B30D0
    ctx->pc = 0x2C1A1Cu;
    SET_GPR_U32(ctx, 31, 0x2C1A24u);
    ctx->pc = 0x2C1A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1A1Cu;
    // 0x2c1a20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B30D0u, 0x2C1A1Cu, 0x2C1A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1A24u;
label_2c1a24:
    // 0x2c1a24: 0xc06cc08  jal         func_1B3020
    ctx->pc = 0x2C1A24u;
    SET_GPR_U32(ctx, 31, 0x2C1A2Cu);
    ctx->pc = 0x2C1A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1A24u;
    // 0x2c1a28: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3020u, 0x2C1A24u, 0x2C1A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1A2Cu;
label_2c1a2c:
    // 0x2c1a2c: 0xc2bc9e0  jal         func_AF2780
    ctx->pc = 0x2C1A2Cu;
    SET_GPR_U32(ctx, 31, 0x2C1A34u);
    ctx->pc = 0xAF2780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF2780u, 0x2C1A2Cu, 0x2C1A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1A34u;
label_2c1a34:
    // 0x2c1a34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c1a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c1a38: 0x54440007  bnel        $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C1A38u;
    {
        const bool branch_taken_0x2c1a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2c1a38) {
            ctx->pc = 0x2C1A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1A38u;
            // 0x2c1a3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1A58u;
            goto label_2c1a58;
        }
    }
    ctx->pc = 0x2C1A40u;
    // 0x2c1a40: 0xc06cc88  jal         func_1B3220
    ctx->pc = 0x2C1A40u;
    SET_GPR_U32(ctx, 31, 0x2C1A48u);
    ctx->pc = 0x1B3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3220u, 0x2C1A40u, 0x2C1A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1A48u;
label_2c1a48:
    // 0x2c1a48: 0xc06cc08  jal         func_1B3020
    ctx->pc = 0x2C1A48u;
    SET_GPR_U32(ctx, 31, 0x2C1A50u);
    ctx->pc = 0x2C1A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1A48u;
    // 0x2c1a4c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3020u, 0x2C1A48u, 0x2C1A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1A50u;
label_2c1a50:
    // 0x2c1a50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C1A50u;
    {
        const bool branch_taken_0x2c1a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1a50) {
            ctx->pc = 0x2C1A68u;
            goto label_2c1a68;
        }
    }
    ctx->pc = 0x2C1A58u;
label_2c1a58:
    // 0x2c1a58: 0xc06cc88  jal         func_1B3220
    ctx->pc = 0x2C1A58u;
    SET_GPR_U32(ctx, 31, 0x2C1A60u);
    ctx->pc = 0x1B3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3220u, 0x2C1A58u, 0x2C1A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1A60u;
label_2c1a60:
    // 0x2c1a60: 0xc06cc08  jal         func_1B3020
    ctx->pc = 0x2C1A60u;
    SET_GPR_U32(ctx, 31, 0x2C1A68u);
    ctx->pc = 0x2C1A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1A60u;
    // 0x2c1a64: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3020u, 0x2C1A60u, 0x2C1A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1A68u;
label_2c1a68:
    // 0x2c1a68: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2C1A68u;
    {
        const bool branch_taken_0x2c1a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1A68u;
        // 0x2c1a6c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1a68) {
            ctx->pc = 0x2C1A98u;
            goto label_2c1a98;
        }
    }
    ctx->pc = 0x2C1A70u;
label_2c1a70:
    // 0x2c1a70: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2c1a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2c1a74: 0xafa6003c  sw          $a2, 0x3C($sp)
    ctx->pc = 0x2c1a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
    // 0x2c1a78: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x2C1A78u;
    {
        const bool branch_taken_0x2c1a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1A78u;
        // 0x2c1a7c: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1a78) {
            ctx->pc = 0x2C19E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c19e4;
        }
    }
    ctx->pc = 0x2C1A80u;
label_2c1a80:
    // 0x2c1a80: 0xc06cc98  jal         func_1B3260
    ctx->pc = 0x2C1A80u;
    SET_GPR_U32(ctx, 31, 0x2C1A88u);
    ctx->pc = 0x1B3260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3260u, 0x2C1A80u, 0x2C1A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1A88u;
label_2c1a88:
    // 0x2c1a88: 0xc06cc34  jal         func_1B30D0
    ctx->pc = 0x2C1A88u;
    SET_GPR_U32(ctx, 31, 0x2C1A90u);
    ctx->pc = 0x2C1A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1A88u;
    // 0x2c1a8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B30D0u, 0x2C1A88u, 0x2C1A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1A90u;
label_2c1a90:
    // 0x2c1a90: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2C1A90u;
    {
        const bool branch_taken_0x2c1a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1a90) {
            ctx->pc = 0x2C1A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c1a68;
        }
    }
    ctx->pc = 0x2C1A98u;
label_2c1a98:
    // 0x2c1a98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c1a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1A9Cu;
        // 0x2c1aa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1AA4u;
    // 0x2c1aa4: 0x0  nop
    ctx->pc = 0x2c1aa4u;
    // NOP
    // 0x2c1aa8: 0x0  nop
    ctx->pc = 0x2c1aa8u;
    // NOP
    // 0x2c1aac: 0x0  nop
    ctx->pc = 0x2c1aacu;
    // NOP
    // 0x2c1ab0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c1ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c1ab4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c1ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c1ab8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c1ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c1abc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c1abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c1ac0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c1ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c1ac4: 0x8f83a044  lw          $v1, -0x5FBC($gp)
    ctx->pc = 0x2c1ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942788)));
    // 0x2c1ac8: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x2C1AC8u;
    {
        const bool branch_taken_0x2c1ac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1ac8) {
            ctx->pc = 0x2C1B70u;
            goto label_2c1b70;
        }
    }
    ctx->pc = 0x2C1AD0u;
    // 0x2c1ad0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1ad4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x2c1ad4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2c1ad8: 0x90465190  lbu         $a2, 0x5190($v0)
    ctx->pc = 0x2c1ad8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c1adc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c1adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c1ae0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c1ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c1ae4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1ae8: 0x80505191  lb          $s0, 0x5191($v0)
    ctx->pc = 0x2c1ae8u;
    SET_GPR_S32(ctx, 16, (int8_t)FAST_READ8(0x5C5191u));
    // 0x2c1aec: 0x34c20002  ori         $v0, $a2, 0x2
    ctx->pc = 0x2c1aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)2);
    // 0x2c1af0: 0x14a40059  bne         $a1, $a0, . + 4 + (0x59 << 2)
    ctx->pc = 0x2C1AF0u;
    {
        const bool branch_taken_0x2c1af0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x2C1AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1AF0u;
        // 0x2c1af4: 0xa0625190  sb          $v0, 0x5190($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 20880), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1af0) {
            ctx->pc = 0x2C1C58u;
            goto label_2c1c58;
        }
    }
    ctx->pc = 0x2C1AF8u;
    // 0x2c1af8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c1af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c1afc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1b00: 0x90635190  lbu         $v1, 0x5190($v1)
    ctx->pc = 0x2c1b00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c1b04: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x2c1b04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2c1b08: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2c1b08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1b0c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x2c1b0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x2c1b10: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x2C1B10u;
    {
        const bool branch_taken_0x2c1b10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1B10u;
        // 0x2c1b14: 0xa0435190  sb          $v1, 0x5190($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 20880), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1b10) {
            ctx->pc = 0x2C1B9Cu;
            goto label_2c1b9c;
        }
    }
    ctx->pc = 0x2C1B18u;
    // 0x2c1b18: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2c1b18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c1b1c:
    // 0x2c1b1c: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c1b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c1b20: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2c1b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2c1b24: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2c1b24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c1b28: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2C1B28u;
    SET_GPR_U32(ctx, 31, 0x2C1B30u);
    ctx->pc = 0x2C1B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1B28u;
    // 0x2c1b2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2C1B28u, 0x2C1B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1B30u;
label_2c1b30:
    // 0x2c1b30: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c1b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c1b34: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2c1b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2c1b38: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2c1b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c1b3c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2C1B3Cu;
    SET_GPR_U32(ctx, 31, 0x2C1B44u);
    ctx->pc = 0x2C1B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1B3Cu;
    // 0x2c1b40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2C1B3Cu, 0x2C1B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1B44u;
label_2c1b44:
    // 0x2c1b44: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c1b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c1b48: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2c1b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2c1b4c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2c1b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c1b50: 0xc073820  jal         func_1CE080
    ctx->pc = 0x2C1B50u;
    SET_GPR_U32(ctx, 31, 0x2C1B58u);
    ctx->pc = 0x2C1B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1B50u;
    // 0x2c1b54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x2C1B50u, 0x2C1B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1B58u;
label_2c1b58:
    // 0x2c1b58: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2c1b58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2c1b5c: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2c1b5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2c1b60: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2C1B60u;
    {
        const bool branch_taken_0x2c1b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C1B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1B60u;
        // 0x2c1b64: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1b60) {
            ctx->pc = 0x2C1B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c1b1c;
        }
    }
    ctx->pc = 0x2C1B68u;
    // 0x2c1b68: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2C1B68u;
    {
        const bool branch_taken_0x2c1b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1B68u;
        // 0x2c1b6c: 0x8f84a03c  lw          $a0, -0x5FC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1b68) {
            ctx->pc = 0x2C1BA0u;
            goto label_2c1ba0;
        }
    }
    ctx->pc = 0x2C1B70u;
label_2c1b70:
    // 0x2c1b70: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c1b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c1b74: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c1b74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2c1b78: 0x90665190  lbu         $a2, 0x5190($v1)
    ctx->pc = 0x2c1b78u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c1b7c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c1b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c1b80: 0x30c600fe  andi        $a2, $a2, 0xFE
    ctx->pc = 0x2c1b80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)254);
    // 0x2c1b84: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c1b84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c1b88: 0xa0a65190  sb          $a2, 0x5190($a1)
    ctx->pc = 0x2c1b88u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C5190u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5190u, _value); } while (0);
    // 0x2c1b8c: 0x90845190  lbu         $a0, 0x5190($a0)
    ctx->pc = 0x2c1b8cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c1b90: 0x308400fd  andi        $a0, $a0, 0xFD
    ctx->pc = 0x2c1b90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)253);
    // 0x2c1b94: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x2C1B94u;
    {
        const bool branch_taken_0x2c1b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1B94u;
        // 0x2c1b98: 0xa0645190  sb          $a0, 0x5190($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 20880), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1b94) {
            ctx->pc = 0x2C1CCCu;
            goto label_2c1ccc;
        }
    }
    ctx->pc = 0x2C1B9Cu;
label_2c1b9c:
    // 0x2c1b9c: 0x8f84a03c  lw          $a0, -0x5FC4($gp)
    ctx->pc = 0x2c1b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942780)));
label_2c1ba0:
    // 0x2c1ba0: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2C1BA0u;
    SET_GPR_U32(ctx, 31, 0x2C1BA8u);
    ctx->pc = 0x2C1BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1BA0u;
    // 0x2c1ba4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2C1BA0u, 0x2C1BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1BA8u;
label_2c1ba8:
    // 0x2c1ba8: 0xc06cc88  jal         func_1B3220
    ctx->pc = 0x2C1BA8u;
    SET_GPR_U32(ctx, 31, 0x2C1BB0u);
    ctx->pc = 0x2C1BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1BA8u;
    // 0x2c1bac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3220u, 0x2C1BA8u, 0x2C1BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1BB0u;
label_2c1bb0:
    // 0x2c1bb0: 0xc06cc08  jal         func_1B3020
    ctx->pc = 0x2C1BB0u;
    SET_GPR_U32(ctx, 31, 0x2C1BB8u);
    ctx->pc = 0x2C1BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1BB0u;
    // 0x2c1bb4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3020u, 0x2C1BB0u, 0x2C1BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1BB8u;
label_2c1bb8:
    // 0x2c1bb8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c1bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c1bbc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2c1bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c1bc0: 0x90422142  lbu         $v0, 0x2142($v0)
    ctx->pc = 0x2c1bc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x572142u));
    // 0x2c1bc4: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C1BC4u;
    {
        const bool branch_taken_0x2c1bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c1bc4) {
            ctx->pc = 0x2C1BECu;
            goto label_2c1bec;
        }
    }
    ctx->pc = 0x2C1BCCu;
    // 0x2c1bcc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1bd0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2c1bd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c1bd4: 0x90425190  lbu         $v0, 0x5190($v0)
    ctx->pc = 0x2c1bd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c1bd8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c1bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c1bdc: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C1BDCu;
    {
        const bool branch_taken_0x2c1bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2c1bdc) {
            ctx->pc = 0x2C1BECu;
            goto label_2c1bec;
        }
    }
    ctx->pc = 0x2C1BE4u;
    // 0x2c1be4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C1BE4u;
    {
        const bool branch_taken_0x2c1be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1BE4u;
        // 0x2c1be8: 0x8f82a048  lw          $v0, -0x5FB8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1be4) {
            ctx->pc = 0x2C1BF4u;
            goto label_2c1bf4;
        }
    }
    ctx->pc = 0x2C1BECu;
label_2c1bec:
    // 0x2c1bec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2c1becu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1bf0: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c1bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
label_2c1bf4:
    // 0x2c1bf4: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x2c1bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2c1bf8: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2C1BF8u;
    SET_GPR_U32(ctx, 31, 0x2C1C00u);
    ctx->pc = 0x2C1BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1BF8u;
    // 0x2c1bfc: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2C1BF8u, 0x2C1C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1C00u;
label_2c1c00:
    // 0x2c1c00: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c1c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c1c04: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x2c1c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2c1c08: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2C1C08u;
    SET_GPR_U32(ctx, 31, 0x2C1C10u);
    ctx->pc = 0x2C1C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1C08u;
    // 0x2c1c0c: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2C1C08u, 0x2C1C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1C10u;
label_2c1c10:
    // 0x2c1c10: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c1c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c1c14: 0x8c440030  lw          $a0, 0x30($v0)
    ctx->pc = 0x2c1c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2c1c18: 0xc073870  jal         func_1CE1C0
label_2c1c1c:
    if (ctx->pc == 0x2C1C1Cu) {
        ctx->pc = 0x2C1C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1C18u;
        // 0x2c1c1c: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C1C20u;
        goto label_2c1c20;
    }
    ctx->pc = 0x2C1C18u;
    SET_GPR_U32(ctx, 31, 0x2C1C20u);
    ctx->pc = 0x2C1C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1C18u;
    // 0x2c1c1c: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2C1C18u, 0x2C1C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1C20u;
label_2c1c20:
    // 0x2c1c20: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c1c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c1c24: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x2c1c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2c1c28: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2C1C28u;
    SET_GPR_U32(ctx, 31, 0x2C1C30u);
    ctx->pc = 0x2C1C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1C28u;
    // 0x2c1c2c: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2C1C28u, 0x2C1C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1C30u;
label_2c1c30:
    // 0x2c1c30: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c1c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c1c34: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x2c1c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x2c1c38: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2C1C38u;
    SET_GPR_U32(ctx, 31, 0x2C1C40u);
    ctx->pc = 0x2C1C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1C38u;
    // 0x2c1c3c: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2C1C38u, 0x2C1C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1C40u;
label_2c1c40:
    // 0x2c1c40: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c1c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c1c44: 0x8c44002c  lw          $a0, 0x2C($v0)
    ctx->pc = 0x2c1c44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x2c1c48: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2C1C48u;
    SET_GPR_U32(ctx, 31, 0x2C1C50u);
    ctx->pc = 0x2C1C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1C48u;
    // 0x2c1c4c: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2C1C48u, 0x2C1C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1C50u;
label_2c1c50:
    // 0x2c1c50: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2C1C50u;
    {
        const bool branch_taken_0x2c1c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1C50u;
        // 0x2c1c54: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1c50) {
            ctx->pc = 0x2C1CD0u;
            goto label_2c1cd0;
        }
    }
    ctx->pc = 0x2C1C58u;
label_2c1c58:
    // 0x2c1c58: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c1c58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c1c5c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1c60: 0x90635190  lbu         $v1, 0x5190($v1)
    ctx->pc = 0x2c1c60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c1c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c1c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1c68: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x2c1c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x2c1c6c: 0xc2bc970  jal         func_AF25C0
    ctx->pc = 0x2C1C6Cu;
    SET_GPR_U32(ctx, 31, 0x2C1C74u);
    ctx->pc = 0x2C1C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1C6Cu;
    // 0x2c1c70: 0xa0435190  sb          $v1, 0x5190($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 20880), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF25C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF25C0u, 0x2C1C6Cu, 0x2C1C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1C74u;
label_2c1c74:
    // 0x2c1c74: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x2c1c74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2c1c78: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2C1C78u;
    {
        const bool branch_taken_0x2c1c78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1C78u;
        // 0x2c1c7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1c78) {
            ctx->pc = 0x2C1CA8u;
            goto label_2c1ca8;
        }
    }
    ctx->pc = 0x2C1C80u;
    // 0x2c1c80: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2c1c80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c1c84:
    // 0x2c1c84: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c1c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c1c88: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2c1c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2c1c8c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2c1c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c1c90: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2C1C90u;
    SET_GPR_U32(ctx, 31, 0x2C1C98u);
    ctx->pc = 0x2C1C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1C90u;
    // 0x2c1c94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2C1C90u, 0x2C1C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1C98u;
label_2c1c98:
    // 0x2c1c98: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c1c98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2c1c9c: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2c1c9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2c1ca0: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2C1CA0u;
    {
        const bool branch_taken_0x2c1ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C1CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1CA0u;
        // 0x2c1ca4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1ca0) {
            ctx->pc = 0x2C1C84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c1c84;
        }
    }
    ctx->pc = 0x2C1CA8u;
label_2c1ca8:
    // 0x2c1ca8: 0x8f84a03c  lw          $a0, -0x5FC4($gp)
    ctx->pc = 0x2c1ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942780)));
    // 0x2c1cac: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2C1CACu;
    SET_GPR_U32(ctx, 31, 0x2C1CB4u);
    ctx->pc = 0x2C1CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1CACu;
    // 0x2c1cb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2C1CACu, 0x2C1CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1CB4u;
label_2c1cb4:
    // 0x2c1cb4: 0xc06cc88  jal         func_1B3220
    ctx->pc = 0x2C1CB4u;
    SET_GPR_U32(ctx, 31, 0x2C1CBCu);
    ctx->pc = 0x2C1CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1CB4u;
    // 0x2c1cb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3220u, 0x2C1CB4u, 0x2C1CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1CBCu;
label_2c1cbc:
    // 0x2c1cbc: 0xc06cc08  jal         func_1B3020
    ctx->pc = 0x2C1CBCu;
    SET_GPR_U32(ctx, 31, 0x2C1CC4u);
    ctx->pc = 0x2C1CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1CBCu;
    // 0x2c1cc0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3020u, 0x2C1CBCu, 0x2C1CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1CC4u;
label_2c1cc4:
    // 0x2c1cc4: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x2C1CC4u;
    {
        const bool branch_taken_0x2c1cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1cc4) {
            ctx->pc = 0x2C1BB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c1bb8;
        }
    }
    ctx->pc = 0x2C1CCCu;
label_2c1ccc:
    // 0x2c1ccc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c1cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2c1cd0:
    // 0x2c1cd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c1cd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c1cd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c1cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c1cd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c1cd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1CDCu;
        // 0x2c1ce0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1CE4u;
    // 0x2c1ce4: 0x0  nop
    ctx->pc = 0x2c1ce4u;
    // NOP
    // 0x2c1ce8: 0x0  nop
    ctx->pc = 0x2c1ce8u;
    // NOP
    // 0x2c1cec: 0x0  nop
    ctx->pc = 0x2c1cecu;
    // NOP
    // 0x2c1cf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c1cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c1cf4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c1cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c1cf8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c1cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c1cfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c1cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c1d00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c1d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c1d04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c1d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c1d08: 0x90655190  lbu         $a1, 0x5190($v1)
    ctx->pc = 0x2c1d08u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c1d0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c1d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c1d10: 0x30a40002  andi        $a0, $a1, 0x2
    ctx->pc = 0x2c1d10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x2c1d14: 0x1483002b  bne         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x2C1D14u;
    {
        const bool branch_taken_0x2c1d14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c1d14) {
            ctx->pc = 0x2C1DC4u;
            goto label_2c1dc4;
        }
    }
    ctx->pc = 0x2C1D1Cu;
    // 0x2c1d1c: 0x30a400fe  andi        $a0, $a1, 0xFE
    ctx->pc = 0x2c1d1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)254);
    // 0x2c1d20: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c1d20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c1d24: 0xa0645190  sb          $a0, 0x5190($v1)
    ctx->pc = 0x2c1d24u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C5190u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5190u, _value); } while (0);
    // 0x2c1d28: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c1d28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c1d2c: 0x8f84a038  lw          $a0, -0x5FC8($gp)
    ctx->pc = 0x2c1d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    // 0x2c1d30: 0x90655190  lbu         $a1, 0x5190($v1)
    ctx->pc = 0x2c1d30u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c1d34: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c1d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c1d38: 0x30a500fd  andi        $a1, $a1, 0xFD
    ctx->pc = 0x2c1d38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)253);
    // 0x2c1d3c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C1D3Cu;
    {
        const bool branch_taken_0x2c1d3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1D3Cu;
        // 0x2c1d40: 0xa0655190  sb          $a1, 0x5190($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 20880), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1d3c) {
            ctx->pc = 0x2C1D50u;
            goto label_2c1d50;
        }
    }
    ctx->pc = 0x2C1D44u;
    // 0x2c1d44: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x2C1D44u;
    SET_GPR_U32(ctx, 31, 0x2C1D4Cu);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x2C1D44u, 0x2C1D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1D4Cu;
label_2c1d4c:
    // 0x2c1d4c: 0xaf80a038  sw          $zero, -0x5FC8($gp)
    ctx->pc = 0x2c1d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942776), GPR_U32(ctx, 0));
label_2c1d50:
    // 0x2c1d50: 0x8f83a044  lw          $v1, -0x5FBC($gp)
    ctx->pc = 0x2c1d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942788)));
    // 0x2c1d54: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C1D54u;
    {
        const bool branch_taken_0x2c1d54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1d54) {
            ctx->pc = 0x2C1D64u;
            goto label_2c1d64;
        }
    }
    ctx->pc = 0x2C1D5Cu;
    // 0x2c1d5c: 0xaf80a044  sw          $zero, -0x5FBC($gp)
    ctx->pc = 0x2c1d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942788), GPR_U32(ctx, 0));
    // 0x2c1d60: 0x24120011  addiu       $s2, $zero, 0x11
    ctx->pc = 0x2c1d60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_2c1d64:
    // 0x2c1d64: 0x8f83a048  lw          $v1, -0x5FB8($gp)
    ctx->pc = 0x2c1d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c1d68: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2C1D68u;
    {
        const bool branch_taken_0x2c1d68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1d68) {
            ctx->pc = 0x2C1DACu;
            goto label_2c1dac;
        }
    }
    ctx->pc = 0x2C1D70u;
    // 0x2c1d70: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x2c1d70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2c1d74: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2C1D74u;
    {
        const bool branch_taken_0x2c1d74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1D74u;
        // 0x2c1d78: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1d74) {
            ctx->pc = 0x2C1DA0u;
            goto label_2c1da0;
        }
    }
    ctx->pc = 0x2C1D7Cu;
    // 0x2c1d7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2c1d7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c1d80:
    // 0x2c1d80: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c1d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c1d84: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2c1d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2c1d88: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x2C1D88u;
    SET_GPR_U32(ctx, 31, 0x2C1D90u);
    ctx->pc = 0x2C1D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1D88u;
    // 0x2c1d8c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x2C1D88u, 0x2C1D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1D90u;
label_2c1d90:
    // 0x2c1d90: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c1d90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2c1d94: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x2c1d94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2c1d98: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C1D98u;
    {
        const bool branch_taken_0x2c1d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C1D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1D98u;
        // 0x2c1d9c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1d98) {
            ctx->pc = 0x2C1D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c1d80;
        }
    }
    ctx->pc = 0x2C1DA0u;
label_2c1da0:
    // 0x2c1da0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2C1DA0u;
    SET_GPR_U32(ctx, 31, 0x2C1DA8u);
    ctx->pc = 0x2C1DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1DA0u;
    // 0x2c1da4: 0x8f84a048  lw          $a0, -0x5FB8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2C1DA0u, 0x2C1DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1DA8u;
label_2c1da8:
    // 0x2c1da8: 0xaf80a048  sw          $zero, -0x5FB8($gp)
    ctx->pc = 0x2c1da8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942792), GPR_U32(ctx, 0));
label_2c1dac:
    // 0x2c1dac: 0x8f84a040  lw          $a0, -0x5FC0($gp)
    ctx->pc = 0x2c1dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942784)));
    // 0x2c1db0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C1DB0u;
    {
        const bool branch_taken_0x2c1db0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1db0) {
            ctx->pc = 0x2C1DC4u;
            goto label_2c1dc4;
        }
    }
    ctx->pc = 0x2C1DB8u;
    // 0x2c1db8: 0xc06c180  jal         func_1B0600
    ctx->pc = 0x2C1DB8u;
    SET_GPR_U32(ctx, 31, 0x2C1DC0u);
    ctx->pc = 0x1B0600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0600u, 0x2C1DB8u, 0x2C1DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1DC0u;
label_2c1dc0:
    // 0x2c1dc0: 0xaf80a040  sw          $zero, -0x5FC0($gp)
    ctx->pc = 0x2c1dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942784), GPR_U32(ctx, 0));
label_2c1dc4:
    // 0x2c1dc4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c1dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c1dc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c1dc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c1dcc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c1dccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c1dd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c1dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1DD4u;
        // 0x2c1dd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1DDCu;
    // 0x2c1ddc: 0x0  nop
    ctx->pc = 0x2c1ddcu;
    // NOP
    // 0x2c1de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c1de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c1de4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c1de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c1de8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c1de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2c1dec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c1decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c1df0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c1df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c1df4: 0x90655190  lbu         $a1, 0x5190($v1)
    ctx->pc = 0x2c1df4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c1df8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c1df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c1dfc: 0x30a50002  andi        $a1, $a1, 0x2
    ctx->pc = 0x2c1dfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x2c1e00: 0x14a30079  bne         $a1, $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x2C1E00u;
    {
        const bool branch_taken_0x2c1e00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c1e00) {
            ctx->pc = 0x2C1FE8u;
            goto label_2c1fe8;
        }
    }
    ctx->pc = 0x2C1E08u;
    // 0x2c1e08: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c1e08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c1e0c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1e10: 0x94635192  lhu         $v1, 0x5192($v1)
    ctx->pc = 0x2c1e10u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5C5192u));
    // 0x2c1e14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c1e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1e18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c1e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c1e1c: 0xc053dd8  jal         func_14F760
    ctx->pc = 0x2C1E1Cu;
    SET_GPR_U32(ctx, 31, 0x2C1E24u);
    ctx->pc = 0x2C1E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1E1Cu;
    // 0x2c1e20: 0xa4435192  sh          $v1, 0x5192($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 20882), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F760u, 0x2C1E1Cu, 0x2C1E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1E24u;
label_2c1e24:
    // 0x2c1e24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c1e24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1e28: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c1e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c1e2c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1e30: 0x8c445194  lw          $a0, 0x5194($v0)
    ctx->pc = 0x2c1e30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C5194u));
    // 0x2c1e34: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1e38: 0xac505194  sw          $s0, 0x5194($v0)
    ctx->pc = 0x2c1e38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x5C5194u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5194u, _value); } while (0);
    // 0x2c1e3c: 0x2041026  xor         $v0, $s0, $a0
    ctx->pc = 0x2c1e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 4));
    // 0x2c1e40: 0xc0b0900  jal         func_2C2400
    ctx->pc = 0x2C1E40u;
    SET_GPR_U32(ctx, 31, 0x2C1E48u);
    ctx->pc = 0x2C1E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1E40u;
    // 0x2c1e44: 0xac625198  sw          $v0, 0x5198($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20888), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2400u, 0x2C1E40u, 0x2C1E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1E48u;
label_2c1e48:
    // 0x2c1e48: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c1e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c1e4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c1e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c1e50: 0x90635190  lbu         $v1, 0x5190($v1)
    ctx->pc = 0x2c1e50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c1e54: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c1e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2c1e58: 0x54640006  bnel        $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C1E58u;
    {
        const bool branch_taken_0x2c1e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2c1e58) {
            ctx->pc = 0x2C1E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1E58u;
            // 0x2c1e5c: 0x32030008  andi        $v1, $s0, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1E74u;
            goto label_2c1e74;
        }
    }
    ctx->pc = 0x2C1E60u;
    // 0x2c1e60: 0x32030008  andi        $v1, $s0, 0x8
    ctx->pc = 0x2c1e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
    // 0x2c1e64: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C1E64u;
    {
        const bool branch_taken_0x2c1e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1e64) {
            ctx->pc = 0x2C1E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1E64u;
            // 0x2c1e68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1E84u;
            goto label_2c1e84;
        }
    }
    ctx->pc = 0x2C1E6Cu;
    // 0x2c1e6c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x2C1E6Cu;
    {
        const bool branch_taken_0x2c1e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1E6Cu;
        // 0x2c1e70: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1e6c) {
            ctx->pc = 0x2C1FECu;
            goto label_2c1fec;
        }
    }
    ctx->pc = 0x2C1E74u;
label_2c1e74:
    // 0x2c1e74: 0x1460005c  bnez        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x2C1E74u;
    {
        const bool branch_taken_0x2c1e74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1e74) {
            ctx->pc = 0x2C1FE8u;
            goto label_2c1fe8;
        }
    }
    ctx->pc = 0x2C1E7Cu;
label_2c1e7c:
    // 0x2c1e7c: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x2C1E7Cu;
    {
        const bool branch_taken_0x2c1e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1e7c) {
            ctx->pc = 0x2C1FE8u;
            goto label_2c1fe8;
        }
    }
    ctx->pc = 0x2C1E84u;
label_2c1e84:
    // 0x2c1e84: 0xc053d9c  jal         func_14F670
    ctx->pc = 0x2C1E84u;
    SET_GPR_U32(ctx, 31, 0x2C1E8Cu);
    ctx->pc = 0x2C1E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1E84u;
    // 0x2c1e88: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F670u, 0x2C1E84u, 0x2C1E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1E8Cu;
label_2c1e8c:
    // 0x2c1e8c: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x2C1E8Cu;
    {
        const bool branch_taken_0x2c1e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1e8c) {
            ctx->pc = 0x2C1FC4u;
            goto label_2c1fc4;
        }
    }
    ctx->pc = 0x2C1E94u;
label_2c1e94:
    // 0x2c1e94: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c1e94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c1e98: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1e9c: 0x90635190  lbu         $v1, 0x5190($v1)
    ctx->pc = 0x2c1e9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c1ea0: 0x306300fb  andi        $v1, $v1, 0xFB
    ctx->pc = 0x2c1ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)251);
    // 0x2c1ea4: 0xa0435190  sb          $v1, 0x5190($v0)
    ctx->pc = 0x2c1ea4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C5190u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5190u, _value); } while (0);
label_2c1ea8:
    // 0x2c1ea8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1eac: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2c1eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c1eb0: 0x90425190  lbu         $v0, 0x5190($v0)
    ctx->pc = 0x2c1eb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c1eb4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2c1eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2c1eb8: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C1EB8u;
    {
        const bool branch_taken_0x2c1eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c1eb8) {
            ctx->pc = 0x2C1EE0u;
            goto label_2c1ee0;
        }
    }
    ctx->pc = 0x2C1EC0u;
    // 0x2c1ec0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1ec4: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x2c1ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x2c1ec8: 0x8c44519c  lw          $a0, 0x519C($v0)
    ctx->pc = 0x2c1ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c1ecc: 0x34840004  ori         $a0, $a0, 0x4
    ctx->pc = 0x2c1eccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
    // 0x2c1ed0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1ed4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x2c1ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2c1ed8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C1ED8u;
    {
        const bool branch_taken_0x2c1ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1ED8u;
        // 0x2c1edc: 0xac43519c  sw          $v1, 0x519C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20892), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1ed8) {
            ctx->pc = 0x2C1EFCu;
            goto label_2c1efc;
        }
    }
    ctx->pc = 0x2C1EE0u;
label_2c1ee0:
    // 0x2c1ee0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1ee4: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x2c1ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x2c1ee8: 0x8c44519c  lw          $a0, 0x519C($v0)
    ctx->pc = 0x2c1ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C519Cu));
    // 0x2c1eec: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x2c1eecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x2c1ef0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1ef4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x2c1ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2c1ef8: 0xac43519c  sw          $v1, 0x519C($v0)
    ctx->pc = 0x2c1ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20892), GPR_U32(ctx, 3));
label_2c1efc:
    // 0x2c1efc: 0x8f82a03c  lw          $v0, -0x5FC4($gp)
    ctx->pc = 0x2c1efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942780)));
    // 0x2c1f00: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2C1F00u;
    {
        const bool branch_taken_0x2c1f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1f00) {
            ctx->pc = 0x2C1FB4u;
            goto label_2c1fb4;
        }
    }
    ctx->pc = 0x2C1F08u;
    // 0x2c1f08: 0xc262190  jal         func_988640
    ctx->pc = 0x2C1F08u;
    SET_GPR_U32(ctx, 31, 0x2C1F10u);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2C1F08u, 0x2C1F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1F10u;
label_2c1f10:
    // 0x2c1f10: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2c1f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c1f14: 0xc26220c  jal         func_988830
    ctx->pc = 0x2C1F14u;
    SET_GPR_U32(ctx, 31, 0x2C1F1Cu);
    ctx->pc = 0x2C1F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1F14u;
    // 0x2c1f18: 0x2450012c  addiu       $s0, $v0, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988830u, 0x2C1F14u, 0x2C1F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1F1Cu;
label_2c1f1c:
    // 0x2c1f1c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2c1f1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c1f20: 0x2402012c  addiu       $v0, $zero, 0x12C
    ctx->pc = 0x2c1f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x2c1f24: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x2c1f24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2c1f28: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2c1f28u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c1f2c: 0x1810  mfhi        $v1
    ctx->pc = 0x2c1f2cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2c1f30: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1f34: 0xac405180  sw          $zero, 0x5180($v0)
    ctx->pc = 0x2c1f34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5180u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5180u, _value); } while (0);
    // 0x2c1f38: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1f3c: 0xac405184  sw          $zero, 0x5184($v0)
    ctx->pc = 0x2c1f3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5184u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5184u, _value); } while (0);
    // 0x2c1f40: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2c1f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c1f44: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2c1f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c1f48: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C1F48u;
    {
        const bool branch_taken_0x2c1f48 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2c1f48) {
            ctx->pc = 0x2C1F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1F48u;
            // 0x2c1f4c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1F5Cu;
            goto label_2c1f5c;
        }
    }
    ctx->pc = 0x2C1F50u;
    // 0x2c1f50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c1f50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c1f54: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C1F54u;
    {
        const bool branch_taken_0x2c1f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1F54u;
        // 0x2c1f58: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1f54) {
            ctx->pc = 0x2C1F74u;
            goto label_2c1f74;
        }
    }
    ctx->pc = 0x2C1F5Cu;
label_2c1f5c:
    // 0x2c1f5c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c1f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c1f60: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2c1f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2c1f64: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2c1f64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c1f68: 0x0  nop
    ctx->pc = 0x2c1f68u;
    // NOP
    // 0x2c1f6c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2c1f6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2c1f70: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2c1f70u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2c1f74:
    // 0x2c1f74: 0x3c034396  lui         $v1, 0x4396
    ctx->pc = 0x2c1f74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17302 << 16));
    // 0x2c1f78: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1f7c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2c1f7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c1f80: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c1f80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2c1f84: 0xc44051a8  lwc1        $f0, 0x51A8($v0)
    ctx->pc = 0x2c1f84u;
    { uint32_t bits = FAST_READ32(0x5C51A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c1f88: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2c1f88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2c1f8c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x2c1f8cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x2c1f90: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c1f90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c1f94: 0x8f84a03c  lw          $a0, -0x5FC4($gp)
    ctx->pc = 0x2c1f94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942780)));
    // 0x2c1f98: 0x24a55180  addiu       $a1, $a1, 0x5180
    ctx->pc = 0x2c1f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20864));
    // 0x2c1f9c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c1f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c1fa0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2c1fa0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2c1fa4: 0xe4c05188  swc1        $f0, 0x5188($a2)
    ctx->pc = 0x2c1fa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C5188u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5188u, _value); } while (0); }
    // 0x2c1fa8: 0xc46051ac  lwc1        $f0, 0x51AC($v1)
    ctx->pc = 0x2c1fa8u;
    { uint32_t bits = FAST_READ32(0x5C51ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c1fac: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2C1FACu;
    SET_GPR_U32(ctx, 31, 0x2C1FB4u);
    ctx->pc = 0x2C1FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1FACu;
    // 0x2c1fb0: 0xe440518c  swc1        $f0, 0x518C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20876), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2C1FACu, 0x2C1FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1FB4u;
label_2c1fb4:
    // 0x2c1fb4: 0xc0b0898  jal         func_2C2260
    ctx->pc = 0x2C1FB4u;
    SET_GPR_U32(ctx, 31, 0x2C1FBCu);
    ctx->pc = 0x2C2260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2260u, 0x2C1FB4u, 0x2C1FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1FBCu;
label_2c1fbc:
    // 0x2c1fbc: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x2C1FBCu;
    {
        const bool branch_taken_0x2c1fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1fbc) {
            ctx->pc = 0x2C1E7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c1e7c;
        }
    }
    ctx->pc = 0x2C1FC4u;
label_2c1fc4:
    // 0x2c1fc4: 0xc262190  jal         func_988640
    ctx->pc = 0x2C1FC4u;
    SET_GPR_U32(ctx, 31, 0x2C1FCCu);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2C1FC4u, 0x2C1FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1FCCu;
label_2c1fcc:
    // 0x2c1fcc: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2C1FCCu;
    SET_GPR_U32(ctx, 31, 0x2C1FD4u);
    ctx->pc = 0x2C1FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1FCCu;
    // 0x2c1fd0: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2C1FCCu, 0x2C1FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1FD4u;
label_2c1fd4:
    // 0x2c1fd4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2c1fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c1fd8: 0x1602ffb3  bne         $s0, $v0, . + 4 + (-0x4D << 2)
    ctx->pc = 0x2C1FD8u;
    {
        const bool branch_taken_0x2c1fd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c1fd8) {
            ctx->pc = 0x2C1EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c1ea8;
        }
    }
    ctx->pc = 0x2C1FE0u;
    // 0x2c1fe0: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x2C1FE0u;
    {
        const bool branch_taken_0x2c1fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1fe0) {
            ctx->pc = 0x2C1E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c1e94;
        }
    }
    ctx->pc = 0x2C1FE8u;
label_2c1fe8:
    // 0x2c1fe8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c1fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2c1fec:
    // 0x2c1fec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c1fecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c1ff0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c1ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1FF4u;
        // 0x2c1ff8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1FFCu;
    // 0x2c1ffc: 0x0  nop
    ctx->pc = 0x2c1ffcu;
    // NOP
    // 0x2c2000: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2c2000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2c2004: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2c2004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x2c2008: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c2008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c200c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c200cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c2010: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c2010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c2014: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x2c2014u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x2c2018: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c2018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c201c: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2c201cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2c2020: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c2020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c2024: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2c2024u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2c2028: 0x90495190  lbu         $t1, 0x5190($v0)
    ctx->pc = 0x2c2028u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c202c: 0xc7808208  lwc1        $f0, -0x7DF8($gp)
    ctx->pc = 0x2c202cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935048)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c2030: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2c2030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2c2034: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2038: 0x3484029e  ori         $a0, $a0, 0x29E
    ctx->pc = 0x2c2038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)670);
    // 0x2c203c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c203cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c2040: 0x312900fe  andi        $t1, $t1, 0xFE
    ctx->pc = 0x2c2040u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)254);
    // 0x2c2044: 0x784240e0  lq          $v0, 0x40E0($v0)
    ctx->pc = 0x2c2044u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x3940E0u));
    // 0x2c2048: 0xe7a0008c  swc1        $f0, 0x8C($sp)
    ctx->pc = 0x2c2048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x2c204c: 0xa1095190  sb          $t1, 0x5190($t0)
    ctx->pc = 0x2c204cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x5C5190u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5190u, _value); } while (0);
    // 0x2c2050: 0x90e75190  lbu         $a3, 0x5190($a3)
    ctx->pc = 0x2c2050u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c2054: 0x7fa20070  sq          $v0, 0x70($sp)
    ctx->pc = 0x2c2054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
    // 0x2c2058: 0x30e200fd  andi        $v0, $a3, 0xFD
    ctx->pc = 0x2c2058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)253);
    // 0x2c205c: 0xa0c25190  sb          $v0, 0x5190($a2)
    ctx->pc = 0x2c205cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5C5190u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5190u, _value); } while (0);
    // 0x2c2060: 0x90a25190  lbu         $v0, 0x5190($a1)
    ctx->pc = 0x2c2060u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c2064: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x2c2064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x2c2068: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x2C2068u;
    SET_GPR_U32(ctx, 31, 0x2C2070u);
    ctx->pc = 0x2C206Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2068u;
    // 0x2c206c: 0xa0625190  sb          $v0, 0x5190($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 20880), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x2C2068u, 0x2C2070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2070u;
label_2c2070:
    // 0x2c2070: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x2C2070u;
    {
        const bool branch_taken_0x2c2070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2070u;
        // 0x2c2074: 0xaf82a044  sw          $v0, -0x5FBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942788), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2070) {
            ctx->pc = 0x2C223Cu;
            goto label_2c223c;
        }
    }
    ctx->pc = 0x2C2078u;
    // 0x2c2078: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c2078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c207c: 0x24100011  addiu       $s0, $zero, 0x11
    ctx->pc = 0x2c207cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2c2080: 0x90465190  lbu         $a2, 0x5190($v0)
    ctx->pc = 0x2c2080u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5C5190u));
    // 0x2c2084: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c2084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2088: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c2088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c208c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2c208cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c2090: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c2090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c2094: 0xa0505191  sb          $s0, 0x5191($v0)
    ctx->pc = 0x2c2094u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x5C5191u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C5191u, _value); } while (0);
    // 0x2c2098: 0x34c20002  ori         $v0, $a2, 0x2
    ctx->pc = 0x2c2098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)2);
    // 0x2c209c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2C209Cu;
    SET_GPR_U32(ctx, 31, 0x2C20A4u);
    ctx->pc = 0x2C20A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C209Cu;
    // 0x2c20a0: 0xa0625190  sb          $v0, 0x5190($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 20880), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2C209Cu, 0x2C20A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C20A4u;
label_2c20a4:
    // 0x2c20a4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2C20A4u;
    {
        const bool branch_taken_0x2c20a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C20A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C20A4u;
        // 0x2c20a8: 0xaf82a048  sw          $v0, -0x5FB8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942792), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c20a4) {
            ctx->pc = 0x2C2110u;
            goto label_2c2110;
        }
    }
    ctx->pc = 0x2C20ACu;
    // 0x2c20ac: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x2c20acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2c20b0: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x2C20B0u;
    {
        const bool branch_taken_0x2c20b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C20B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C20B0u;
        // 0x2c20b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c20b0) {
            ctx->pc = 0x2C2118u;
            goto label_2c2118;
        }
    }
    ctx->pc = 0x2C20B8u;
    // 0x2c20b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2c20b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c20bc:
    // 0x2c20bc: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x2C20BCu;
    SET_GPR_U32(ctx, 31, 0x2C20C4u);
    ctx->pc = 0x2C20C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C20BCu;
    // 0x2c20c0: 0x8f84a044  lw          $a0, -0x5FBC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942788)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x2C20BCu, 0x2C20C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C20C4u;
label_2c20c4:
    // 0x2c20c4: 0x8f83a048  lw          $v1, -0x5FB8($gp)
    ctx->pc = 0x2c20c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c20c8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2c20c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2c20cc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2c20ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x2c20d0: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c20d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c20d4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2c20d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2c20d8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2c20d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c20dc: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x2C20DCu;
    SET_GPR_U32(ctx, 31, 0x2C20E4u);
    ctx->pc = 0x2C20E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C20DCu;
    // 0x2c20e0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x2C20DCu, 0x2C20E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C20E4u;
label_2c20e4:
    // 0x2c20e4: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c20e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c20e8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2c20e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2c20ec: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2c20ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c20f0: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x2C20F0u;
    SET_GPR_U32(ctx, 31, 0x2C20F8u);
    ctx->pc = 0x2C20F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C20F0u;
    // 0x2c20f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x2C20F0u, 0x2C20F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C20F8u;
label_2c20f8:
    // 0x2c20f8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2c20f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2c20fc: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2c20fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2c2100: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2C2100u;
    {
        const bool branch_taken_0x2c2100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C2104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2100u;
        // 0x2c2104: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2100) {
            ctx->pc = 0x2C20BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c20bc;
        }
    }
    ctx->pc = 0x2C2108u;
    // 0x2c2108: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C2108u;
    {
        const bool branch_taken_0x2c2108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2108u;
        // 0x2c210c: 0x8f82a048  lw          $v0, -0x5FB8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2108) {
            ctx->pc = 0x2C211Cu;
            goto label_2c211c;
        }
    }
    ctx->pc = 0x2C2110u;
label_2c2110:
    // 0x2c2110: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2C2110u;
    {
        const bool branch_taken_0x2c2110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2110u;
        // 0x2c2114: 0xaf80a044  sw          $zero, -0x5FBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942788), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2110) {
            ctx->pc = 0x2C223Cu;
            goto label_2c223c;
        }
    }
    ctx->pc = 0x2C2118u;
label_2c2118:
    // 0x2c2118: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c2118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
label_2c211c:
    // 0x2c211c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x2c211cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2c2120: 0x8c440038  lw          $a0, 0x38($v0)
    ctx->pc = 0x2c2120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x2c2124: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2C2124u;
    SET_GPR_U32(ctx, 31, 0x2C212Cu);
    ctx->pc = 0x2C2128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2124u;
    // 0x2c2128: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2C2124u, 0x2C212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C212Cu;
label_2c212c:
    // 0x2c212c: 0x8f82a048  lw          $v0, -0x5FB8($gp)
    ctx->pc = 0x2c212cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942792)));
    // 0x2c2130: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2c2130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2c2134: 0x8c440038  lw          $a0, 0x38($v0)
    ctx->pc = 0x2c2134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x2c2138: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2C2138u;
    SET_GPR_U32(ctx, 31, 0x2C2140u);
    ctx->pc = 0x2C213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2138u;
    // 0x2c213c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2C2138u, 0x2C2140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2140u;
label_2c2140:
    // 0x2c2140: 0x27b00064  addiu       $s0, $sp, 0x64
    ctx->pc = 0x2c2140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x2c2144: 0x27a50054  addiu       $a1, $sp, 0x54
    ctx->pc = 0x2c2144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2c2148: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x2c2148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c214c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c214cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c2150: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x2c2150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c2154: 0xac4051a0  sw          $zero, 0x51A0($v0)
    ctx->pc = 0x2c2154u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C51A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C51A0u, _value); } while (0);
    // 0x2c2158: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x2c2158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c215c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c215cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c2160: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x2c2160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c2164: 0xac4051a4  sw          $zero, 0x51A4($v0)
    ctx->pc = 0x2c2164u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C51A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C51A4u, _value); } while (0);
    // 0x2c2168: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x2c2168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2c216c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c216cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c2170: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c2170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c2174: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x2c2174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x2c2178: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2c2178u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x2c217c: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x2c217cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2c2180: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x2c2180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x2c2184: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2c2184u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2c2188: 0xe46051a8  swc1        $f0, 0x51A8($v1)
    ctx->pc = 0x2c2188u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C51A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C51A8u, _value); } while (0); }
    // 0x2c218c: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x2c218cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2c2190: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x2C2190u;
    SET_GPR_U32(ctx, 31, 0x2C2198u);
    ctx->pc = 0x2C2194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2190u;
    // 0x2c2194: 0xe44251ac  swc1        $f2, 0x51AC($v0) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20908), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x2C2190u, 0x2C2198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2198u;
label_2c2198:
    // 0x2c2198: 0xaf82a038  sw          $v0, -0x5FC8($gp)
    ctx->pc = 0x2c2198u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942776), GPR_U32(ctx, 2));
    // 0x2c219c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c219cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c21a0: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2C21A0u;
    SET_GPR_U32(ctx, 31, 0x2C21A8u);
    ctx->pc = 0x2C21A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C21A0u;
    // 0x2c21a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2C21A0u, 0x2C21A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C21A8u;
label_2c21a8:
    // 0x2c21a8: 0x8f84a038  lw          $a0, -0x5FC8($gp)
    ctx->pc = 0x2c21a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    // 0x2c21ac: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x2C21ACu;
    SET_GPR_U32(ctx, 31, 0x2C21B4u);
    ctx->pc = 0x2C21B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C21ACu;
    // 0x2c21b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x2C21ACu, 0x2C21B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C21B4u;
label_2c21b4:
    // 0x2c21b4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2c21b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c21b8: 0x8f84a038  lw          $a0, -0x5FC8($gp)
    ctx->pc = 0x2c21b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    // 0x2c21bc: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x2c21bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c21c0: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2c21c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2c21c4: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x2c21c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x2c21c8: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x2c21c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x2c21cc: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x2c21ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x2c21d0: 0xc079014  jal         func_1E4050
    ctx->pc = 0x2C21D0u;
    SET_GPR_U32(ctx, 31, 0x2C21D8u);
    ctx->pc = 0x2C21D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C21D0u;
    // 0x2c21d4: 0xe7a10040  swc1        $f1, 0x40($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4050u, 0x2C21D0u, 0x2C21D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C21D8u;
label_2c21d8:
    // 0x2c21d8: 0x3c02c348  lui         $v0, 0xC348
    ctx->pc = 0x2c21d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49992 << 16));
    // 0x2c21dc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2c21dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c21e0: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x2C21E0u;
    SET_GPR_U32(ctx, 31, 0x2C21E8u);
    ctx->pc = 0x2C21E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C21E0u;
    // 0x2c21e4: 0x8f84a038  lw          $a0, -0x5FC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x2C21E0u, 0x2C21E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C21E8u;
label_2c21e8:
    // 0x2c21e8: 0x8f84a038  lw          $a0, -0x5FC8($gp)
    ctx->pc = 0x2c21e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    // 0x2c21ec: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x2C21ECu;
    SET_GPR_U32(ctx, 31, 0x2C21F4u);
    ctx->pc = 0x2C21F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C21ECu;
    // 0x2c21f0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x2C21ECu, 0x2C21F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C21F4u;
label_2c21f4:
    // 0x2c21f4: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2C21F4u;
    SET_GPR_U32(ctx, 31, 0x2C21FCu);
    ctx->pc = 0x2C21F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C21F4u;
    // 0x2c21f8: 0x8f84a038  lw          $a0, -0x5FC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2C21F4u, 0x2C21FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C21FCu;
label_2c21fc:
    // 0x2c21fc: 0xaf82a03c  sw          $v0, -0x5FC4($gp)
    ctx->pc = 0x2c21fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942780), GPR_U32(ctx, 2));
    // 0x2c2200: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c2200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2204: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2C2204u;
    SET_GPR_U32(ctx, 31, 0x2C220Cu);
    ctx->pc = 0x2C2208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2204u;
    // 0x2c2208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2C2204u, 0x2C220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C220Cu;
label_2c220c:
    // 0x2c220c: 0x8f84a03c  lw          $a0, -0x5FC4($gp)
    ctx->pc = 0x2c220cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942780)));
    // 0x2c2210: 0xc0797c0  jal         func_1E5F00
    ctx->pc = 0x2C2210u;
    SET_GPR_U32(ctx, 31, 0x2C2218u);
    ctx->pc = 0x2C2214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2210u;
    // 0x2c2214: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5F00u, 0x2C2210u, 0x2C2218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2218u;
label_2c2218:
    // 0x2c2218: 0x8f84a03c  lw          $a0, -0x5FC4($gp)
    ctx->pc = 0x2c2218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942780)));
    // 0x2c221c: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2C221Cu;
    SET_GPR_U32(ctx, 31, 0x2C2224u);
    ctx->pc = 0x2C2220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C221Cu;
    // 0x2c2220: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2C221Cu, 0x2C2224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2224u;
label_2c2224:
    // 0x2c2224: 0x8f84a03c  lw          $a0, -0x5FC4($gp)
    ctx->pc = 0x2c2224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942780)));
    // 0x2c2228: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2C2228u;
    SET_GPR_U32(ctx, 31, 0x2C2230u);
    ctx->pc = 0x2C222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2228u;
    // 0x2c222c: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2C2228u, 0x2C2230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2230u;
label_2c2230:
    // 0x2c2230: 0x8f84a03c  lw          $a0, -0x5FC4($gp)
    ctx->pc = 0x2c2230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942780)));
    // 0x2c2234: 0xc079510  jal         func_1E5440
    ctx->pc = 0x2C2234u;
    SET_GPR_U32(ctx, 31, 0x2C223Cu);
    ctx->pc = 0x2C2238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2234u;
    // 0x2c2238: 0x27a5008c  addiu       $a1, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5440u, 0x2C2234u, 0x2C223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C223Cu;
label_2c223c:
    // 0x2c223c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c223cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c2240: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c2240u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c2244: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c2244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c2248: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c2248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c224c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C224Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C224Cu;
        // 0x2c2250: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C224Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2254u;
    // 0x2c2254: 0x0  nop
    ctx->pc = 0x2c2254u;
    // NOP
    // 0x2c2258: 0x0  nop
    ctx->pc = 0x2c2258u;
    // NOP
    // 0x2c225c: 0x0  nop
    ctx->pc = 0x2c225cu;
    // NOP
    ctx->pc = 0x2c2260u;
}
