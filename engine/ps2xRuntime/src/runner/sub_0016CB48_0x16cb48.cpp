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

// Function: sub_0016CB48
// Address: 0x16cb48 - 0x16cd00
void sub_0016CB48_0x16cb48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CB48_0x16cb48");
#endif

    switch (ctx->pc) {
        case 0x16cb98u: goto label_16cb98;
        case 0x16cbb8u: goto label_16cbb8;
        case 0x16cbe4u: goto label_16cbe4;
        case 0x16cbf8u: goto label_16cbf8;
        case 0x16cc04u: goto label_16cc04;
        case 0x16cc10u: goto label_16cc10;
        case 0x16cc2cu: goto label_16cc2c;
        case 0x16cc44u: goto label_16cc44;
        case 0x16cc60u: goto label_16cc60;
        case 0x16cc68u: goto label_16cc68;
        case 0x16cc70u: goto label_16cc70;
        case 0x16cc78u: goto label_16cc78;
        case 0x16cc80u: goto label_16cc80;
        case 0x16cc90u: goto label_16cc90;
        case 0x16cc98u: goto label_16cc98;
        case 0x16ccb4u: goto label_16ccb4;
        case 0x16ccccu: goto label_16cccc;
        default: break;
    }

    ctx->pc = 0x16cb48u;

    // 0x16cb48: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x16cb48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x16cb4c: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x16cb4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x16cb50: 0xffb40120  sd          $s4, 0x120($sp)
    ctx->pc = 0x16cb50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 20));
    // 0x16cb54: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x16cb54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cb58: 0xffb50128  sd          $s5, 0x128($sp)
    ctx->pc = 0x16cb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 21));
    // 0x16cb5c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x16cb5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cb60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16cb60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cb64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x16cb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cb68: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x16cb68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
    // 0x16cb6c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x16cb6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cb70: 0xffb60130  sd          $s6, 0x130($sp)
    ctx->pc = 0x16cb70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 22));
    // 0x16cb74: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x16cb74u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cb78: 0xffbe0140  sd          $fp, 0x140($sp)
    ctx->pc = 0x16cb78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 30));
    // 0x16cb7c: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x16cb7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x16cb80: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x16cb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x16cb84: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x16cb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x16cb88: 0xffb70138  sd          $s7, 0x138($sp)
    ctx->pc = 0x16cb88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 23));
    // 0x16cb8c: 0xffbf0148  sd          $ra, 0x148($sp)
    ctx->pc = 0x16cb8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 31));
    // 0x16cb90: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x16CB90u;
    SET_GPR_U32(ctx, 31, 0x16CB98u);
    ctx->pc = 0x16CB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CB90u;
    // 0x16cb94: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16CB90u, 0x16CB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CB98u;
label_16cb98:
    // 0x16cb98: 0x2a83000e  slti        $v1, $s4, 0xE
    ctx->pc = 0x16cb98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x16cb9c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x16cb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x16cba0: 0x43a00a  movz        $s4, $v0, $v1
    ctx->pc = 0x16cba0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
    // 0x16cba4: 0x5a800040  blezl       $s4, . + 4 + (0x40 << 2)
    ctx->pc = 0x16CBA4u;
    {
        const bool branch_taken_0x16cba4 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x16cba4) {
            ctx->pc = 0x16CBA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16CBA4u;
            // 0x16cba8: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16CCA8u;
            goto label_16cca8;
        }
    }
    ctx->pc = 0x16CBACu;
    // 0x16cbac: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16cbacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16cbb0: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x16cbb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cbb4: 0x24579f40  addiu       $s7, $v0, -0x60C0
    ctx->pc = 0x16cbb4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942528));
label_16cbb8:
    // 0x16cbb8: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x16cbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x16cbbc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16cbbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cbc0: 0x8ee20008  lw          $v0, 0x8($s7)
    ctx->pc = 0x16cbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x16cbc4: 0x732018  mult        $a0, $v1, $s3
    ctx->pc = 0x16cbc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x16cbc8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x16cbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x16cbcc: 0x931821  addu        $v1, $a0, $s3
    ctx->pc = 0x16cbccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x16cbd0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x16cbd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x16cbd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16cbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16cbd8: 0x2a28821  addu        $s1, $s5, $v0
    ctx->pc = 0x16cbd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x16cbdc: 0xc05b18a  jal         func_16C628
    ctx->pc = 0x16CBDCu;
    SET_GPR_U32(ctx, 31, 0x16CBE4u);
    ctx->pc = 0x16CBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CBDCu;
    // 0x16cbe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C628u, 0x16CBDCu, 0x16CBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CBE4u;
label_16cbe4:
    // 0x16cbe4: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x16cbe4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16cbe8: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x16CBE8u;
    {
        const bool branch_taken_0x16cbe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CBE8u;
        // 0x16cbec: 0x24046600  addiu       $a0, $zero, 0x6600 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cbe8) {
            ctx->pc = 0x16CC98u;
            goto label_16cc98;
        }
    }
    ctx->pc = 0x16CBF0u;
    // 0x16cbf0: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CBF0u;
    SET_GPR_U32(ctx, 31, 0x16CBF8u);
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CBF0u, 0x16CBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CBF8u;
label_16cbf8:
    // 0x16cbf8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x16cbf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16cbfc: 0xc05a32c  jal         func_168CB0
    ctx->pc = 0x16CBFCu;
    SET_GPR_U32(ctx, 31, 0x16CC04u);
    ctx->pc = 0x16CC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CBFCu;
    // 0x16cc00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168CB0u, 0x16CBFCu, 0x16CC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC04u;
label_16cc04:
    // 0x16cc04: 0x24046601  addiu       $a0, $zero, 0x6601
    ctx->pc = 0x16cc04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26113));
    // 0x16cc08: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CC08u;
    SET_GPR_U32(ctx, 31, 0x16CC10u);
    ctx->pc = 0x16CC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CC08u;
    // 0x16cc0c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CC08u, 0x16CC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC10u;
label_16cc10:
    // 0x16cc10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16cc10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cc14: 0x6010008  bgez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16CC14u;
    {
        const bool branch_taken_0x16cc14 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x16CC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC14u;
        // 0x16cc18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cc14) {
            ctx->pc = 0x16CC38u;
            goto label_16cc38;
        }
    }
    ctx->pc = 0x16CC1Cu;
    // 0x16cc1c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x16cc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x16cc20: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x16cc20u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x16cc24: 0xc057106  jal         func_15C418
    ctx->pc = 0x16CC24u;
    SET_GPR_U32(ctx, 31, 0x16CC2Cu);
    ctx->pc = 0x16CC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CC24u;
    // 0x16cc28: 0x2444cde8  addiu       $a0, $v0, -0x3218 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16CC24u, 0x16CC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC2Cu;
label_16cc2c:
    // 0x16cc2c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x16CC2Cu;
    {
        const bool branch_taken_0x16cc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC2Cu;
        // 0x16cc30: 0x274102a  slt         $v0, $s3, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cc2c) {
            ctx->pc = 0x16CC9Cu;
            goto label_16cc9c;
        }
    }
    ctx->pc = 0x16CC34u;
    // 0x16cc34: 0x0  nop
    ctx->pc = 0x16cc34u;
    // NOP
label_16cc38:
    // 0x16cc38: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x16cc38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x16cc3c: 0xc05af40  jal         func_16BD00
    ctx->pc = 0x16CC3Cu;
    SET_GPR_U32(ctx, 31, 0x16CC44u);
    ctx->pc = 0x16CC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CC3Cu;
    // 0x16cc40: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BD00u, 0x16CC3Cu, 0x16CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC44u;
label_16cc44:
    // 0x16cc44: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x16cc44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x16cc48: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16cc48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16cc4c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x16cc4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x16cc50: 0x2464ce10  addiu       $a0, $v1, -0x31F0
    ctx->pc = 0x16cc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954512));
    // 0x16cc54: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x16cc54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x16cc58: 0xc057106  jal         func_15C418
    ctx->pc = 0x16CC58u;
    SET_GPR_U32(ctx, 31, 0x16CC60u);
    ctx->pc = 0x16CC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CC58u;
    // 0x16cc5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16CC58u, 0x16CC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC60u;
label_16cc60:
    // 0x16cc60: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CC60u;
    SET_GPR_U32(ctx, 31, 0x16CC68u);
    ctx->pc = 0x16CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CC60u;
    // 0x16cc64: 0x24046800  addiu       $a0, $zero, 0x6800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CC60u, 0x16CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC68u;
label_16cc68:
    // 0x16cc68: 0xc05a346  jal         func_168D18
    ctx->pc = 0x16CC68u;
    SET_GPR_U32(ctx, 31, 0x16CC70u);
    ctx->pc = 0x16CC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CC68u;
    // 0x16cc6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168D18u, 0x16CC68u, 0x16CC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC70u;
label_16cc70:
    // 0x16cc70: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CC70u;
    SET_GPR_U32(ctx, 31, 0x16CC78u);
    ctx->pc = 0x16CC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CC70u;
    // 0x16cc74: 0x24046801  addiu       $a0, $zero, 0x6801 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26625));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CC70u, 0x16CC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC78u;
label_16cc78:
    // 0x16cc78: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CC78u;
    SET_GPR_U32(ctx, 31, 0x16CC80u);
    ctx->pc = 0x16CC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CC78u;
    // 0x16cc7c: 0x24046700  addiu       $a0, $zero, 0x6700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CC78u, 0x16CC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC80u;
label_16cc80:
    // 0x16cc80: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16cc80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16cc84: 0x8c459f50  lw          $a1, -0x60B0($v0)
    ctx->pc = 0x16cc84u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x369F50u));
    // 0x16cc88: 0xc05a32c  jal         func_168CB0
    ctx->pc = 0x16CC88u;
    SET_GPR_U32(ctx, 31, 0x16CC90u);
    ctx->pc = 0x16CC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CC88u;
    // 0x16cc8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168CB0u, 0x16CC88u, 0x16CC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC90u;
label_16cc90:
    // 0x16cc90: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16CC90u;
    SET_GPR_U32(ctx, 31, 0x16CC98u);
    ctx->pc = 0x16CC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CC90u;
    // 0x16cc94: 0x24046701  addiu       $a0, $zero, 0x6701 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26369));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16CC90u, 0x16CC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC98u;
label_16cc98:
    // 0x16cc98: 0x274102a  slt         $v0, $s3, $s4
    ctx->pc = 0x16cc98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_16cc9c:
    // 0x16cc9c: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x16CC9Cu;
    {
        const bool branch_taken_0x16cc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC9Cu;
        // 0x16cca0: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cc9c) {
            ctx->pc = 0x16CBB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16cbb8;
        }
    }
    ctx->pc = 0x16CCA4u;
    // 0x16cca4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16cca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16cca8:
    // 0x16cca8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x16cca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ccac: 0xc057106  jal         func_15C418
    ctx->pc = 0x16CCACu;
    SET_GPR_U32(ctx, 31, 0x16CCB4u);
    ctx->pc = 0x16CCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CCACu;
    // 0x16ccb0: 0x2484ce30  addiu       $a0, $a0, -0x31D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16CCACu, 0x16CCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CCB4u;
label_16ccb4:
    // 0x16ccb4: 0x1bc00006  blez        $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x16CCB4u;
    {
        const bool branch_taken_0x16ccb4 = (GPR_S64(ctx, 30) <= 0);
        ctx->pc = 0x16CCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CCB4u;
        // 0x16ccb8: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ccb4) {
            ctx->pc = 0x16CCD0u;
            goto label_16ccd0;
        }
    }
    ctx->pc = 0x16CCBCu;
    // 0x16ccbc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16ccbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16ccc0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x16ccc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16ccc4: 0xc057124  jal         func_15C490
    ctx->pc = 0x16CCC4u;
    SET_GPR_U32(ctx, 31, 0x16CCCCu);
    ctx->pc = 0x16CCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CCC4u;
    // 0x16ccc8: 0x2484ce48  addiu       $a0, $a0, -0x31B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16CCC4u, 0x16CCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CCCCu;
label_16cccc:
    // 0x16cccc: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x16ccccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_16ccd0:
    // 0x16ccd0: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x16ccd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x16ccd4: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x16ccd4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x16ccd8: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x16ccd8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x16ccdc: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x16ccdcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x16cce0: 0xdfb40120  ld          $s4, 0x120($sp)
    ctx->pc = 0x16cce0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x16cce4: 0xdfb50128  ld          $s5, 0x128($sp)
    ctx->pc = 0x16cce4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x16cce8: 0xdfb60130  ld          $s6, 0x130($sp)
    ctx->pc = 0x16cce8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x16ccec: 0xdfb70138  ld          $s7, 0x138($sp)
    ctx->pc = 0x16ccecu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x16ccf0: 0xdfbe0140  ld          $fp, 0x140($sp)
    ctx->pc = 0x16ccf0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x16ccf4: 0xdfbf0148  ld          $ra, 0x148($sp)
    ctx->pc = 0x16ccf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x16ccf8: 0x3e00008  jr          $ra
    ctx->pc = 0x16CCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CCF8u;
        // 0x16ccfc: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CCF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CD00u;
}
