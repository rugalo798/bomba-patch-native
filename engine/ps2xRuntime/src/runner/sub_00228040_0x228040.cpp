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

// Function: sub_00228040
// Address: 0x228040 - 0x228c90
void sub_00228040_0x228040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228040_0x228040");
#endif

    switch (ctx->pc) {
        case 0x228050u: goto label_228050;
        case 0x2280b8u: goto label_2280b8;
        case 0x2280c4u: goto label_2280c4;
        case 0x2280ccu: goto label_2280cc;
        case 0x2280d4u: goto label_2280d4;
        case 0x2280f8u: goto label_2280f8;
        case 0x22811cu: goto label_22811c;
        case 0x228154u: goto label_228154;
        case 0x228164u: goto label_228164;
        case 0x228178u: goto label_228178;
        case 0x2281b8u: goto label_2281b8;
        case 0x2281ccu: goto label_2281cc;
        case 0x2281e0u: goto label_2281e0;
        case 0x2281fcu: goto label_2281fc;
        case 0x228220u: goto label_228220;
        case 0x22823cu: goto label_22823c;
        case 0x22825cu: goto label_22825c;
        case 0x228268u: goto label_228268;
        case 0x228270u: goto label_228270;
        case 0x22827cu: goto label_22827c;
        case 0x22828cu: goto label_22828c;
        case 0x22829cu: goto label_22829c;
        case 0x2282a4u: goto label_2282a4;
        case 0x2282b4u: goto label_2282b4;
        case 0x2282c4u: goto label_2282c4;
        case 0x22831cu: goto label_22831c;
        case 0x228338u: goto label_228338;
        case 0x228374u: goto label_228374;
        case 0x22837cu: goto label_22837c;
        case 0x228384u: goto label_228384;
        case 0x228398u: goto label_228398;
        case 0x2283c8u: goto label_2283c8;
        case 0x2283f0u: goto label_2283f0;
        case 0x22840cu: goto label_22840c;
        case 0x228414u: goto label_228414;
        case 0x22853cu: goto label_22853c;
        case 0x228558u: goto label_228558;
        case 0x228578u: goto label_228578;
        case 0x228598u: goto label_228598;
        case 0x228604u: goto label_228604;
        case 0x228674u: goto label_228674;
        case 0x228698u: goto label_228698;
        case 0x2286a0u: goto label_2286a0;
        case 0x2286f4u: goto label_2286f4;
        case 0x228714u: goto label_228714;
        case 0x228734u: goto label_228734;
        case 0x228750u: goto label_228750;
        case 0x22876cu: goto label_22876c;
        case 0x2287acu: goto label_2287ac;
        case 0x2287c8u: goto label_2287c8;
        case 0x228934u: goto label_228934;
        case 0x228940u: goto label_228940;
        case 0x228964u: goto label_228964;
        case 0x22896cu: goto label_22896c;
        case 0x228974u: goto label_228974;
        case 0x22897cu: goto label_22897c;
        case 0x2289b8u: goto label_2289b8;
        case 0x2289c4u: goto label_2289c4;
        case 0x2289ecu: goto label_2289ec;
        case 0x2289f4u: goto label_2289f4;
        case 0x2289fcu: goto label_2289fc;
        case 0x228a04u: goto label_228a04;
        case 0x228a0cu: goto label_228a0c;
        case 0x228a14u: goto label_228a14;
        case 0x228a28u: goto label_228a28;
        case 0x228a30u: goto label_228a30;
        case 0x228a40u: goto label_228a40;
        case 0x228a50u: goto label_228a50;
        case 0x228a80u: goto label_228a80;
        case 0x228aacu: goto label_228aac;
        case 0x228b00u: goto label_228b00;
        case 0x228b28u: goto label_228b28;
        case 0x228b78u: goto label_228b78;
        default: break;
    }

    ctx->pc = 0x228040u;

label_228040:
    // 0x228040: 0x3e00008  jr          $ra
    ctx->pc = 0x228040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x228044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228040u;
        // 0x228044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228048u;
    // 0x228048: 0x0  nop
    ctx->pc = 0x228048u;
    // NOP
    // 0x22804c: 0x0  nop
    ctx->pc = 0x22804cu;
    // NOP
label_228050:
    // 0x228050: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x228050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x228054: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x228054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x228058: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x228058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x22805c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x22805cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x228060: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x228060u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228064: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x228064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x228068: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x228068u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22806c: 0x93a2016d  lbu         $v0, 0x16D($sp)
    ctx->pc = 0x22806cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 365)));
    // 0x228070: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x228070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x228074: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x228074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x228078: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x228078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22807c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22807cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x228080: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x228080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x228084: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x228084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x228088: 0xa3a200f0  sb          $v0, 0xF0($sp)
    ctx->pc = 0x228088u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 240), (uint8_t)GPR_U32(ctx, 2));
    // 0x22808c: 0x8f8283b4  lw          $v0, -0x7C4C($gp)
    ctx->pc = 0x22808cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935476)));
    // 0x228090: 0x93b3016c  lbu         $s3, 0x16C($sp)
    ctx->pc = 0x228090u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x228094: 0xa3a4013f  sb          $a0, 0x13F($sp)
    ctx->pc = 0x228094u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 319), (uint8_t)GPR_U32(ctx, 4));
    // 0x228098: 0xa7a5013c  sh          $a1, 0x13C($sp)
    ctx->pc = 0x228098u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 316), (uint16_t)GPR_U32(ctx, 5));
    // 0x22809c: 0xa7a6013a  sh          $a2, 0x13A($sp)
    ctx->pc = 0x22809cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 314), (uint16_t)GPR_U32(ctx, 6));
    // 0x2280a0: 0xa3a70139  sb          $a3, 0x139($sp)
    ctx->pc = 0x2280a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 313), (uint8_t)GPR_U32(ctx, 7));
    // 0x2280a4: 0x905416f1  lbu         $s4, 0x16F1($v0)
    ctx->pc = 0x2280a4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5873)));
    // 0x2280a8: 0xa3a80138  sb          $t0, 0x138($sp)
    ctx->pc = 0x2280a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 312), (uint8_t)GPR_U32(ctx, 8));
    // 0x2280ac: 0xa3a00120  sb          $zero, 0x120($sp)
    ctx->pc = 0x2280acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 0));
    // 0x2280b0: 0xc08b508  jal         func_22D420
    ctx->pc = 0x2280B0u;
    SET_GPR_U32(ctx, 31, 0x2280B8u);
    ctx->pc = 0x2280B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2280B0u;
    // 0x2280b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D420u, 0x2280B0u, 0x2280B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2280B8u;
label_2280b8:
    // 0x2280b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2280b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2280bc: 0xc088474  jal         func_2211D0
    ctx->pc = 0x2280BCu;
    SET_GPR_U32(ctx, 31, 0x2280C4u);
    ctx->pc = 0x2280C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2280BCu;
    // 0x2280c0: 0x7fa200e0  sq          $v0, 0xE0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x2280BCu, 0x2280C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2280C4u;
label_2280c4:
    // 0x2280c4: 0xc089954  jal         func_226550
    ctx->pc = 0x2280C4u;
    SET_GPR_U32(ctx, 31, 0x2280CCu);
    ctx->pc = 0x2280C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2280C4u;
    // 0x2280c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x2280C4u, 0x2280CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2280CCu;
label_2280cc:
    // 0x2280cc: 0xc088458  jal         func_221160
    ctx->pc = 0x2280CCu;
    SET_GPR_U32(ctx, 31, 0x2280D4u);
    ctx->pc = 0x2280D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2280CCu;
    // 0x2280d0: 0xafa2010c  sw          $v0, 0x10C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221160u, 0x2280CCu, 0x2280D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2280D4u;
label_2280d4:
    // 0x2280d4: 0x12200223  beqz        $s1, . + 4 + (0x223 << 2)
    ctx->pc = 0x2280D4u;
    {
        const bool branch_taken_0x2280d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2280D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2280D4u;
        // 0x2280d8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2280d4) {
            ctx->pc = 0x228964u;
            goto label_228964;
        }
    }
    ctx->pc = 0x2280DCu;
    // 0x2280dc: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x2280dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x2280e0: 0x504002a5  beql        $v0, $zero, . + 4 + (0x2A5 << 2)
    ctx->pc = 0x2280E0u;
    {
        const bool branch_taken_0x2280e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2280e0) {
            ctx->pc = 0x2280E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2280E0u;
            // 0x2280e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228B78u;
            goto label_228b78;
        }
    }
    ctx->pc = 0x2280E8u;
    // 0x2280e8: 0x52c002a3  beql        $s6, $zero, . + 4 + (0x2A3 << 2)
    ctx->pc = 0x2280E8u;
    {
        const bool branch_taken_0x2280e8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x2280e8) {
            ctx->pc = 0x2280ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2280E8u;
            // 0x2280ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228B78u;
            goto label_228b78;
        }
    }
    ctx->pc = 0x2280F0u;
    // 0x2280f0: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2280F0u;
    SET_GPR_U32(ctx, 31, 0x2280F8u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2280F0u, 0x2280F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2280F8u;
label_2280f8:
    // 0x2280f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2280f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2280fc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2280fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x228100: 0x1062021a  beq         $v1, $v0, . + 4 + (0x21A << 2)
    ctx->pc = 0x228100u;
    {
        const bool branch_taken_0x228100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228100) {
            ctx->pc = 0x22896Cu;
            goto label_22896c;
        }
    }
    ctx->pc = 0x228108u;
    // 0x228108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22810c: 0x10620217  beq         $v1, $v0, . + 4 + (0x217 << 2)
    ctx->pc = 0x22810Cu;
    {
        const bool branch_taken_0x22810c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22810c) {
            ctx->pc = 0x22896Cu;
            goto label_22896c;
        }
    }
    ctx->pc = 0x228114u;
    // 0x228114: 0x10600215  beqz        $v1, . + 4 + (0x215 << 2)
    ctx->pc = 0x228114u;
    {
        const bool branch_taken_0x228114 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x228114) {
            ctx->pc = 0x22896Cu;
            goto label_22896c;
        }
    }
    ctx->pc = 0x22811Cu;
label_22811c:
    // 0x22811c: 0x329000ff  andi        $s0, $s4, 0xFF
    ctx->pc = 0x22811cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x228120: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x228120u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x228124: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x228124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x228128: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x228128u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22812c: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x22812cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x228130: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x228130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x228134: 0x90624ac1  lbu         $v0, 0x4AC1($v1)
    ctx->pc = 0x228134u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19137)));
    // 0x228138: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x228138u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22813c: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x22813Cu;
    {
        const bool branch_taken_0x22813c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x228140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22813Cu;
        // 0x228140: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22813c) {
            ctx->pc = 0x228190u;
            goto label_228190;
        }
    }
    ctx->pc = 0x228144u;
    // 0x228144: 0x24624ac1  addiu       $v0, $v1, 0x4AC1
    ctx->pc = 0x228144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 19137));
    // 0x228148: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x228148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x22814c: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x22814cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x228150: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x228150u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_228154:
    // 0x228154: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x228154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x228158: 0x9055002c  lbu         $s5, 0x2C($v0)
    ctx->pc = 0x228158u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x22815c: 0xc088364  jal         func_220D90
    ctx->pc = 0x22815Cu;
    SET_GPR_U32(ctx, 31, 0x228164u);
    ctx->pc = 0x228160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22815Cu;
    // 0x228160: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x22815Cu, 0x228164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228164u;
label_228164:
    // 0x228164: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228168: 0x56a20213  bnel        $s5, $v0, . + 4 + (0x213 << 2)
    ctx->pc = 0x228168u;
    {
        const bool branch_taken_0x228168 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x228168) {
            ctx->pc = 0x22816Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228168u;
            // 0x22816c: 0x8f8283b0  lw          $v0, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2289B8u;
            goto label_2289b8;
        }
    }
    ctx->pc = 0x228170u;
    // 0x228170: 0x329300ff  andi        $s3, $s4, 0xFF
    ctx->pc = 0x228170u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x228174: 0x0  nop
    ctx->pc = 0x228174u;
    // NOP
label_228178:
    // 0x228178: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x228178u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22817c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x22817cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x228180: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x228180u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x228184: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x228184u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x228188: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x228188u;
    {
        const bool branch_taken_0x228188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228188u;
        // 0x22818c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228188) {
            ctx->pc = 0x228154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228154;
        }
    }
    ctx->pc = 0x228190u;
label_228190:
    // 0x228190: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x228190u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x228194: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x228194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x228198: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x228198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22819c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22819cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2281a0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2281a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2281a4: 0x90544ab6  lbu         $s4, 0x4AB6($v0)
    ctx->pc = 0x2281a4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19126)));
    // 0x2281a8: 0x90424aba  lbu         $v0, 0x4ABA($v0)
    ctx->pc = 0x2281a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19130)));
    // 0x2281ac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2281acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2281b0: 0xc08ab38  jal         func_22ACE0
    ctx->pc = 0x2281B0u;
    SET_GPR_U32(ctx, 31, 0x2281B8u);
    ctx->pc = 0x2281B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2281B0u;
    // 0x2281b4: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22ACE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22ACE0u, 0x2281B0u, 0x2281B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2281B8u;
label_2281b8:
    // 0x2281b8: 0x14400212  bnez        $v0, . + 4 + (0x212 << 2)
    ctx->pc = 0x2281B8u;
    {
        const bool branch_taken_0x2281b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2281b8) {
            ctx->pc = 0x228A04u;
            goto label_228a04;
        }
    }
    ctx->pc = 0x2281C0u;
    // 0x2281c0: 0x93a400f0  lbu         $a0, 0xF0($sp)
    ctx->pc = 0x2281c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2281c4: 0xc08ab38  jal         func_22ACE0
    ctx->pc = 0x2281C4u;
    SET_GPR_U32(ctx, 31, 0x2281CCu);
    ctx->pc = 0x2281C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2281C4u;
    // 0x2281c8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22ACE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22ACE0u, 0x2281C4u, 0x2281CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2281CCu;
label_2281cc:
    // 0x2281cc: 0x1440020d  bnez        $v0, . + 4 + (0x20D << 2)
    ctx->pc = 0x2281CCu;
    {
        const bool branch_taken_0x2281cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2281cc) {
            ctx->pc = 0x228A04u;
            goto label_228a04;
        }
    }
    ctx->pc = 0x2281D4u;
    // 0x2281d4: 0x93a2013c  lbu         $v0, 0x13C($sp)
    ctx->pc = 0x2281d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x2281d8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2281D8u;
    SET_GPR_U32(ctx, 31, 0x2281E0u);
    ctx->pc = 0x2281DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2281D8u;
    // 0x2281dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    goto label_228040;
    ctx->pc = 0x2281E0u;
label_2281e0:
    // 0x2281e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2281e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2281e4: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2281E4u;
    {
        const bool branch_taken_0x2281e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2281e4) {
            ctx->pc = 0x228214u;
            goto label_228214;
        }
    }
    ctx->pc = 0x2281ECu;
    // 0x2281ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2281ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2281f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2281f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2281f4: 0xc08aee0  jal         func_22BB80
    ctx->pc = 0x2281F4u;
    SET_GPR_U32(ctx, 31, 0x2281FCu);
    ctx->pc = 0x2281F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2281F4u;
    // 0x2281f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BB80u, 0x2281F4u, 0x2281FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2281FCu;
label_2281fc:
    // 0x2281fc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2281fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x228200: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x228200u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x228204: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x228204u;
    {
        const bool branch_taken_0x228204 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x228204) {
            ctx->pc = 0x228210u;
            goto label_228210;
        }
    }
    ctx->pc = 0x22820Cu;
    // 0x22820c: 0x641000fe  daddiu      $s0, $zero, 0xFE
    ctx->pc = 0x22820cu;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)254);
label_228210:
    // 0x228210: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x228210u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
label_228214:
    // 0x228214: 0x93a2013a  lbu         $v0, 0x13A($sp)
    ctx->pc = 0x228214u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 314)));
    // 0x228218: 0xc08a010  jal         func_228040
    ctx->pc = 0x228218u;
    SET_GPR_U32(ctx, 31, 0x228220u);
    ctx->pc = 0x22821Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228218u;
    // 0x22821c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    goto label_228040;
    ctx->pc = 0x228220u;
label_228220:
    // 0x228220: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x228220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228224: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x228224u;
    {
        const bool branch_taken_0x228224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x228224) {
            ctx->pc = 0x228254u;
            goto label_228254;
        }
    }
    ctx->pc = 0x22822Cu;
    // 0x22822c: 0x93a400f0  lbu         $a0, 0xF0($sp)
    ctx->pc = 0x22822cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x228230: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x228230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228234: 0xc08aee0  jal         func_22BB80
    ctx->pc = 0x228234u;
    SET_GPR_U32(ctx, 31, 0x22823Cu);
    ctx->pc = 0x228238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228234u;
    // 0x228238: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BB80u, 0x228234u, 0x22823Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22823Cu;
label_22823c:
    // 0x22823c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x22823cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x228240: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x228240u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x228244: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x228244u;
    {
        const bool branch_taken_0x228244 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x228244) {
            ctx->pc = 0x228250u;
            goto label_228250;
        }
    }
    ctx->pc = 0x22824Cu;
    // 0x22824c: 0x641000fe  daddiu      $s0, $zero, 0xFE
    ctx->pc = 0x22824cu;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)254);
label_228250:
    // 0x228250: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x228250u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
label_228254:
    // 0x228254: 0xc08a010  jal         func_228040
    ctx->pc = 0x228254u;
    SET_GPR_U32(ctx, 31, 0x22825Cu);
    ctx->pc = 0x228040u;
    goto label_228040;
    ctx->pc = 0x22825Cu;
label_22825c:
    // 0x22825c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22825cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228260: 0x144601df  bne         $v0, $a2, . + 4 + (0x1DF << 2)
    ctx->pc = 0x228260u;
    {
        const bool branch_taken_0x228260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x228260) {
            ctx->pc = 0x2289E0u;
            goto label_2289e0;
        }
    }
    ctx->pc = 0x228268u;
label_228268:
    // 0x228268: 0xc08a010  jal         func_228040
    ctx->pc = 0x228268u;
    SET_GPR_U32(ctx, 31, 0x228270u);
    ctx->pc = 0x228040u;
    goto label_228040;
    ctx->pc = 0x228270u;
label_228270:
    // 0x228270: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x228270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228274: 0x544601df  bnel        $v0, $a2, . + 4 + (0x1DF << 2)
    ctx->pc = 0x228274u;
    {
        const bool branch_taken_0x228274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x228274) {
            ctx->pc = 0x228278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228274u;
            // 0x228278: 0x93a400f0  lbu         $a0, 0xF0($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2289F4u;
            goto label_2289f4;
        }
    }
    ctx->pc = 0x22827Cu;
label_22827c:
    // 0x22827c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22827cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228280: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x228280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228284: 0xc08ac78  jal         func_22B1E0
    ctx->pc = 0x228284u;
    SET_GPR_U32(ctx, 31, 0x22828Cu);
    ctx->pc = 0x228288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228284u;
    // 0x228288: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B1E0u, 0x228284u, 0x22828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22828Cu;
label_22828c:
    // 0x22828c: 0x93a400f0  lbu         $a0, 0xF0($sp)
    ctx->pc = 0x22828cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x228290: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x228290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228294: 0xc08ac78  jal         func_22B1E0
    ctx->pc = 0x228294u;
    SET_GPR_U32(ctx, 31, 0x22829Cu);
    ctx->pc = 0x228298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228294u;
    // 0x228298: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B1E0u, 0x228294u, 0x22829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22829Cu;
label_22829c:
    // 0x22829c: 0x100001d9  b           . + 4 + (0x1D9 << 2)
    ctx->pc = 0x22829Cu;
    {
        const bool branch_taken_0x22829c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22829c) {
            ctx->pc = 0x228A04u;
            goto label_228a04;
        }
    }
    ctx->pc = 0x2282A4u;
label_2282a4:
    // 0x2282a4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2282A4u;
    {
        const bool branch_taken_0x2282a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2282a4) {
            ctx->pc = 0x2282C4u;
            goto label_2282c4;
        }
    }
    ctx->pc = 0x2282ACu;
    // 0x2282ac: 0xc08b75c  jal         func_22DD70
    ctx->pc = 0x2282ACu;
    SET_GPR_U32(ctx, 31, 0x2282B4u);
    ctx->pc = 0x22DD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DD70u, 0x2282ACu, 0x2282B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2282B4u;
label_2282b4:
    // 0x2282b4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x2282b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2282b8: 0x26050071  addiu       $a1, $s0, 0x71
    ctx->pc = 0x2282b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 113));
    // 0x2282bc: 0xc08a750  jal         func_229D40
    ctx->pc = 0x2282BCu;
    SET_GPR_U32(ctx, 31, 0x2282C4u);
    ctx->pc = 0x2282C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2282BCu;
    // 0x2282c0: 0x26064ba6  addiu       $a2, $s0, 0x4BA6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 19366));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229D40u, 0x2282BCu, 0x2282C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2282C4u;
label_2282c4:
    // 0x2282c4: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x2282c4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2282c8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2282c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2282cc: 0x90424ab8  lbu         $v0, 0x4AB8($v0)
    ctx->pc = 0x2282ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19128)));
    // 0x2282d0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2282d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2282d4: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x2282D4u;
    {
        const bool branch_taken_0x2282d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2282D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2282D4u;
        // 0x2282d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2282d4) {
            ctx->pc = 0x228348u;
            goto label_228348;
        }
    }
    ctx->pc = 0x2282DCu;
    // 0x2282dc: 0x7ba400e0  lq          $a0, 0xE0($sp)
    ctx->pc = 0x2282dcu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2282e0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x2282e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2282e4: 0x93a4013f  lbu         $a0, 0x13F($sp)
    ctx->pc = 0x2282e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 319)));
    // 0x2282e8: 0x2c54021  addu        $t0, $s6, $a1
    ctx->pc = 0x2282e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x2282ec: 0x80202d  daddu       $a0, $a0, $zero
    ctx->pc = 0x2282ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2282f0: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2282F0u;
    {
        const bool branch_taken_0x2282f0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2282F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2282F0u;
        // 0x2282f4: 0x30870001  andi        $a3, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2282f0) {
            ctx->pc = 0x228304u;
            goto label_228304;
        }
    }
    ctx->pc = 0x2282F8u;
    // 0x2282f8: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x2282F8u;
    {
        const bool branch_taken_0x2282f8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2282f8) {
            ctx->pc = 0x228304u;
            goto label_228304;
        }
    }
    ctx->pc = 0x228300u;
    // 0x228300: 0x24e7fffe  addiu       $a3, $a3, -0x2
    ctx->pc = 0x228300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
label_228304:
    // 0x228304: 0x7ba400d0  lq          $a0, 0xD0($sp)
    ctx->pc = 0x228304u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x228308: 0x8f8683b0  lw          $a2, -0x7C50($gp)
    ctx->pc = 0x228308u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x22830c: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x22830cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x228310: 0x24854ab8  addiu       $a1, $a0, 0x4AB8
    ctx->pc = 0x228310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 19128));
    // 0x228314: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x228314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x228318: 0x9086002c  lbu         $a2, 0x2C($a0)
    ctx->pc = 0x228318u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
label_22831c:
    // 0x22831c: 0x91040071  lbu         $a0, 0x71($t0)
    ctx->pc = 0x22831cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 113)));
    // 0x228320: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x228320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x228324: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x228324u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x228328: 0x54c40003  bnel        $a2, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x228328u;
    {
        const bool branch_taken_0x228328 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x228328) {
            ctx->pc = 0x22832Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228328u;
            // 0x22832c: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228338u;
            goto label_228338;
        }
    }
    ctx->pc = 0x228330u;
    // 0x228330: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x228330u;
    {
        const bool branch_taken_0x228330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228330u;
        // 0x228334: 0x307700ff  andi        $s7, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228330) {
            ctx->pc = 0x228348u;
            goto label_228348;
        }
    }
    ctx->pc = 0x228338u;
label_228338:
    // 0x228338: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x228338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22833c: 0x64202a  slt         $a0, $v1, $a0
    ctx->pc = 0x22833cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x228340: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x228340u;
    {
        const bool branch_taken_0x228340 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x228344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228340u;
        // 0x228344: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228340) {
            ctx->pc = 0x22831Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22831c;
        }
    }
    ctx->pc = 0x228348u;
label_228348:
    // 0x228348: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x228348u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22834c: 0x102001b8  beqz        $at, . + 4 + (0x1B8 << 2)
    ctx->pc = 0x22834Cu;
    {
        const bool branch_taken_0x22834c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x228350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22834Cu;
        // 0x228350: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22834c) {
            ctx->pc = 0x228A30u;
            goto label_228a30;
        }
    }
    ctx->pc = 0x228354u;
    // 0x228354: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x228354u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x228358: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x228358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x22835c: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x22835cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x228360: 0x27b10140  addiu       $s1, $sp, 0x140
    ctx->pc = 0x228360u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x228364: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228368: 0x2c29021  addu        $s2, $s6, $v0
    ctx->pc = 0x228368u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x22836c: 0x24624ab8  addiu       $v0, $v1, 0x4AB8
    ctx->pc = 0x22836cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 19128));
    // 0x228370: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x228370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_228374:
    // 0x228374: 0xc088474  jal         func_2211D0
    ctx->pc = 0x228374u;
    SET_GPR_U32(ctx, 31, 0x22837Cu);
    ctx->pc = 0x228378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228374u;
    // 0x228378: 0x92560071  lbu         $s6, 0x71($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 113)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x228374u, 0x22837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22837Cu;
label_22837c:
    // 0x22837c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22837Cu;
    SET_GPR_U32(ctx, 31, 0x228384u);
    ctx->pc = 0x228380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22837Cu;
    // 0x228380: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    goto label_228040;
    ctx->pc = 0x228384u;
label_228384:
    // 0x228384: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x228384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228388: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x228388u;
    {
        const bool branch_taken_0x228388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x228388) {
            ctx->pc = 0x228398u;
            goto label_228398;
        }
    }
    ctx->pc = 0x228390u;
    // 0x228390: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x228390u;
    {
        const bool branch_taken_0x228390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228390u;
        // 0x228394: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228390) {
            ctx->pc = 0x2283C8u;
            goto label_2283c8;
        }
    }
    ctx->pc = 0x228398u;
label_228398:
    // 0x228398: 0x52a0000b  beql        $s5, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x228398u;
    {
        const bool branch_taken_0x228398 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x228398) {
            ctx->pc = 0x22839Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228398u;
            // 0x22839c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2283C8u;
            goto label_2283c8;
        }
    }
    ctx->pc = 0x2283A0u;
    // 0x2283a0: 0x32c300ff  andi        $v1, $s6, 0xFF
    ctx->pc = 0x2283a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x2283a4: 0x28610071  slti        $at, $v1, 0x71
    ctx->pc = 0x2283a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x2283a8: 0x1020019f  beqz        $at, . + 4 + (0x19F << 2)
    ctx->pc = 0x2283A8u;
    {
        const bool branch_taken_0x2283a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2283a8) {
            ctx->pc = 0x228A28u;
            goto label_228a28;
        }
    }
    ctx->pc = 0x2283B0u;
    // 0x2283b0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2283b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2283b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2283b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2283b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2283b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2283bc: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x2283bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2283c0: 0x90424bad  lbu         $v0, 0x4BAD($v0)
    ctx->pc = 0x2283c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19373)));
    // 0x2283c4: 0x0  nop
    ctx->pc = 0x2283c4u;
    // NOP
label_2283c8:
    // 0x2283c8: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x2283c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2283cc: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x2283ccu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2283d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2283d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2283d4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2283d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2283d8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2283d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2283dc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2283dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2283e0: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2283E0u;
    {
        const bool branch_taken_0x2283e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2283E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2283E0u;
        // 0x2283e4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2283e0) {
            ctx->pc = 0x228374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228374;
        }
    }
    ctx->pc = 0x2283E8u;
    // 0x2283e8: 0x10000191  b           . + 4 + (0x191 << 2)
    ctx->pc = 0x2283E8u;
    {
        const bool branch_taken_0x2283e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2283e8) {
            ctx->pc = 0x228A30u;
            goto label_228a30;
        }
    }
    ctx->pc = 0x2283F0u;
label_2283f0:
    // 0x2283f0: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x2283f0u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x2283f4: 0xa3a20120  sb          $v0, 0x120($sp)
    ctx->pc = 0x2283f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 2));
    // 0x2283f8: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x2283f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x2283fc: 0x144000f2  bnez        $v0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x2283FCu;
    {
        const bool branch_taken_0x2283fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2283fc) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x228404u;
    // 0x228404: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x228404u;
    {
        const bool branch_taken_0x228404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228404u;
        // 0x228408: 0x93be0120  lbu         $fp, 0x120($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228404) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x22840Cu;
label_22840c:
    // 0x22840c: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x22840Cu;
    SET_GPR_U32(ctx, 31, 0x228414u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x22840Cu, 0x228414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228414u;
label_228414:
    // 0x228414: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228418: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x228418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x22841c: 0x5043005e  beql        $v0, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x22841Cu;
    {
        const bool branch_taken_0x22841c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22841c) {
            ctx->pc = 0x228420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22841Cu;
            // 0x228420: 0x64020004  daddiu      $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x228598u;
            goto label_228598;
        }
    }
    ctx->pc = 0x228424u;
    // 0x228424: 0x24030036  addiu       $v1, $zero, 0x36
    ctx->pc = 0x228424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x228428: 0x10430053  beq         $v0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x228428u;
    {
        const bool branch_taken_0x228428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x228428) {
            ctx->pc = 0x228578u;
            goto label_228578;
        }
    }
    ctx->pc = 0x228430u;
    // 0x228430: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x228430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x228434: 0x10430050  beq         $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x228434u;
    {
        const bool branch_taken_0x228434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x228434) {
            ctx->pc = 0x228578u;
            goto label_228578;
        }
    }
    ctx->pc = 0x22843Cu;
    // 0x22843c: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x22843cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x228440: 0x10430045  beq         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x228440u;
    {
        const bool branch_taken_0x228440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x228440) {
            ctx->pc = 0x228558u;
            goto label_228558;
        }
    }
    ctx->pc = 0x228448u;
    // 0x228448: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x228448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x22844c: 0x10430042  beq         $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x22844Cu;
    {
        const bool branch_taken_0x22844c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22844c) {
            ctx->pc = 0x228558u;
            goto label_228558;
        }
    }
    ctx->pc = 0x228454u;
    // 0x228454: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x228454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x228458: 0x1043003f  beq         $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x228458u;
    {
        const bool branch_taken_0x228458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x228458) {
            ctx->pc = 0x228558u;
            goto label_228558;
        }
    }
    ctx->pc = 0x228460u;
    // 0x228460: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x228460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x228464: 0x1043003c  beq         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x228464u;
    {
        const bool branch_taken_0x228464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x228464) {
            ctx->pc = 0x228558u;
            goto label_228558;
        }
    }
    ctx->pc = 0x22846Cu;
    // 0x22846c: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x22846cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x228470: 0x10430039  beq         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x228470u;
    {
        const bool branch_taken_0x228470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x228470) {
            ctx->pc = 0x228558u;
            goto label_228558;
        }
    }
    ctx->pc = 0x228478u;
    // 0x228478: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x228478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x22847c: 0x10430036  beq         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x22847Cu;
    {
        const bool branch_taken_0x22847c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22847c) {
            ctx->pc = 0x228558u;
            goto label_228558;
        }
    }
    ctx->pc = 0x228484u;
    // 0x228484: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x228484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x228488: 0x10430033  beq         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x228488u;
    {
        const bool branch_taken_0x228488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x228488) {
            ctx->pc = 0x228558u;
            goto label_228558;
        }
    }
    ctx->pc = 0x228490u;
    // 0x228490: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x228490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x228494: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x228494u;
    {
        const bool branch_taken_0x228494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x228494) {
            ctx->pc = 0x228558u;
            goto label_228558;
        }
    }
    ctx->pc = 0x22849Cu;
    // 0x22849c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x22849cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2284a0: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x2284A0u;
    {
        const bool branch_taken_0x2284a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2284a0) {
            ctx->pc = 0x228558u;
            goto label_228558;
        }
    }
    ctx->pc = 0x2284A8u;
    // 0x2284a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2284a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2284ac: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2284ACu;
    {
        const bool branch_taken_0x2284ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2284ac) {
            ctx->pc = 0x228558u;
            goto label_228558;
        }
    }
    ctx->pc = 0x2284B4u;
    // 0x2284b4: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2284B4u;
    {
        const bool branch_taken_0x2284b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2284b4) {
            ctx->pc = 0x228558u;
            goto label_228558;
        }
    }
    ctx->pc = 0x2284BCu;
    // 0x2284bc: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x2284bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2284c0: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2284C0u;
    {
        const bool branch_taken_0x2284c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2284c0) {
            ctx->pc = 0x22853Cu;
            goto label_22853c;
        }
    }
    ctx->pc = 0x2284C8u;
    // 0x2284c8: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x2284c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2284cc: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2284CCu;
    {
        const bool branch_taken_0x2284cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2284cc) {
            ctx->pc = 0x22853Cu;
            goto label_22853c;
        }
    }
    ctx->pc = 0x2284D4u;
    // 0x2284d4: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x2284d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2284d8: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2284D8u;
    {
        const bool branch_taken_0x2284d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2284d8) {
            ctx->pc = 0x22853Cu;
            goto label_22853c;
        }
    }
    ctx->pc = 0x2284E0u;
    // 0x2284e0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x2284e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2284e4: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2284E4u;
    {
        const bool branch_taken_0x2284e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2284e4) {
            ctx->pc = 0x22853Cu;
            goto label_22853c;
        }
    }
    ctx->pc = 0x2284ECu;
    // 0x2284ec: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2284ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2284f0: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2284F0u;
    {
        const bool branch_taken_0x2284f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2284f0) {
            ctx->pc = 0x22853Cu;
            goto label_22853c;
        }
    }
    ctx->pc = 0x2284F8u;
    // 0x2284f8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x2284f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2284fc: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2284FCu;
    {
        const bool branch_taken_0x2284fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2284fc) {
            ctx->pc = 0x22853Cu;
            goto label_22853c;
        }
    }
    ctx->pc = 0x228504u;
    // 0x228504: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x228504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x228508: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x228508u;
    {
        const bool branch_taken_0x228508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x228508) {
            ctx->pc = 0x22853Cu;
            goto label_22853c;
        }
    }
    ctx->pc = 0x228510u;
    // 0x228510: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x228510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x228514: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x228514u;
    {
        const bool branch_taken_0x228514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x228514) {
            ctx->pc = 0x22853Cu;
            goto label_22853c;
        }
    }
    ctx->pc = 0x22851Cu;
    // 0x22851c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x22851cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x228520: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x228520u;
    {
        const bool branch_taken_0x228520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x228520) {
            ctx->pc = 0x22853Cu;
            goto label_22853c;
        }
    }
    ctx->pc = 0x228528u;
    // 0x228528: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x228528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x22852c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22852Cu;
    {
        const bool branch_taken_0x22852c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22852c) {
            ctx->pc = 0x22853Cu;
            goto label_22853c;
        }
    }
    ctx->pc = 0x228534u;
    // 0x228534: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x228534u;
    {
        const bool branch_taken_0x228534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228534u;
        // 0x228538: 0x64020002  daddiu      $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228534) {
            ctx->pc = 0x22855Cu;
            goto label_22855c;
        }
    }
    ctx->pc = 0x22853Cu;
label_22853c:
    // 0x22853c: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x22853cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x228540: 0xa3a20120  sb          $v0, 0x120($sp)
    ctx->pc = 0x228540u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 2));
    // 0x228544: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x228544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x228548: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x228548u;
    {
        const bool branch_taken_0x228548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228548) {
            ctx->pc = 0x2285B0u;
            goto label_2285b0;
        }
    }
    ctx->pc = 0x228550u;
    // 0x228550: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x228550u;
    {
        const bool branch_taken_0x228550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228550u;
        // 0x228554: 0x93be0120  lbu         $fp, 0x120($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228550) {
            ctx->pc = 0x2285B0u;
            goto label_2285b0;
        }
    }
    ctx->pc = 0x228558u;
label_228558:
    // 0x228558: 0x64020002  daddiu      $v0, $zero, 0x2
    ctx->pc = 0x228558u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
label_22855c:
    // 0x22855c: 0xa3a20120  sb          $v0, 0x120($sp)
    ctx->pc = 0x22855cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 2));
    // 0x228560: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x228560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x228564: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x228564u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x228568: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x228568u;
    {
        const bool branch_taken_0x228568 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x228568) {
            ctx->pc = 0x2285B0u;
            goto label_2285b0;
        }
    }
    ctx->pc = 0x228570u;
    // 0x228570: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x228570u;
    {
        const bool branch_taken_0x228570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228570u;
        // 0x228574: 0x641e0001  daddiu      $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 30, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228570) {
            ctx->pc = 0x2285B0u;
            goto label_2285b0;
        }
    }
    ctx->pc = 0x228578u;
label_228578:
    // 0x228578: 0x64020003  daddiu      $v0, $zero, 0x3
    ctx->pc = 0x228578u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
    // 0x22857c: 0xa3a20120  sb          $v0, 0x120($sp)
    ctx->pc = 0x22857cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 2));
    // 0x228580: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x228580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x228584: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x228584u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x228588: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x228588u;
    {
        const bool branch_taken_0x228588 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x228588) {
            ctx->pc = 0x2285B0u;
            goto label_2285b0;
        }
    }
    ctx->pc = 0x228590u;
    // 0x228590: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x228590u;
    {
        const bool branch_taken_0x228590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228590u;
        // 0x228594: 0x641e0001  daddiu      $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 30, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228590) {
            ctx->pc = 0x2285B0u;
            goto label_2285b0;
        }
    }
    ctx->pc = 0x228598u;
label_228598:
    // 0x228598: 0xa3a20120  sb          $v0, 0x120($sp)
    ctx->pc = 0x228598u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 2));
    // 0x22859c: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x22859cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x2285a0: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x2285a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2285a4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2285A4u;
    {
        const bool branch_taken_0x2285a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2285a4) {
            ctx->pc = 0x2285B0u;
            goto label_2285b0;
        }
    }
    ctx->pc = 0x2285ACu;
    // 0x2285ac: 0x641e0001  daddiu      $fp, $zero, 0x1
    ctx->pc = 0x2285acu;
    SET_GPR_S64(ctx, 30, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2285b0:
    // 0x2285b0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2285b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2285b4: 0x1602001b  bne         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2285B4u;
    {
        const bool branch_taken_0x2285b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2285b4) {
            ctx->pc = 0x228624u;
            goto label_228624;
        }
    }
    ctx->pc = 0x2285BCu;
    // 0x2285bc: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x2285bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x2285c0: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x2285c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x2285c4: 0x31f3c  dsll32      $v1, $v1, 28
    ctx->pc = 0x2285c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 28));
    // 0x2285c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2285c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2285cc: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2285ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2285d0: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2285D0u;
    {
        const bool branch_taken_0x2285d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2285d0) {
            ctx->pc = 0x228624u;
            goto label_228624;
        }
    }
    ctx->pc = 0x2285D8u;
    // 0x2285d8: 0x93a2013f  lbu         $v0, 0x13F($sp)
    ctx->pc = 0x2285d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 319)));
    // 0x2285dc: 0x8f8483b0  lw          $a0, -0x7C50($gp)
    ctx->pc = 0x2285dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x2285e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2285e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2285e4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2285E4u;
    {
        const bool branch_taken_0x2285e4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2285E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2285E4u;
        // 0x2285e8: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2285e4) {
            ctx->pc = 0x2285F8u;
            goto label_2285f8;
        }
    }
    ctx->pc = 0x2285ECu;
    // 0x2285ec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2285ECu;
    {
        const bool branch_taken_0x2285ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2285ec) {
            ctx->pc = 0x2285F8u;
            goto label_2285f8;
        }
    }
    ctx->pc = 0x2285F4u;
    // 0x2285f4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2285f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2285f8:
    // 0x2285f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2285f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2285fc: 0xc087568  jal         func_21D5A0
    ctx->pc = 0x2285FCu;
    SET_GPR_U32(ctx, 31, 0x228604u);
    ctx->pc = 0x228600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2285FCu;
    // 0x228600: 0x9051002c  lbu         $s1, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D5A0u, 0x2285FCu, 0x228604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228604u;
label_228604:
    // 0x228604: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228608: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x228608u;
    {
        const bool branch_taken_0x228608 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x228608) {
            ctx->pc = 0x228624u;
            goto label_228624;
        }
    }
    ctx->pc = 0x228610u;
    // 0x228610: 0x93a20138  lbu         $v0, 0x138($sp)
    ctx->pc = 0x228610u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x228614: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x228614u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228618: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x228618u;
    {
        const bool branch_taken_0x228618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228618) {
            ctx->pc = 0x228624u;
            goto label_228624;
        }
    }
    ctx->pc = 0x228620u;
    // 0x228620: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x228620u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_228624:
    // 0x228624: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x228624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228628: 0x16030067  bne         $s0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x228628u;
    {
        const bool branch_taken_0x228628 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x228628) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x228630u;
    // 0x228630: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x228630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x228634: 0x90420026  lbu         $v0, 0x26($v0)
    ctx->pc = 0x228634u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 38)));
    // 0x228638: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x228638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x22863c: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x22863cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x228640: 0x14430061  bne         $v0, $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x228640u;
    {
        const bool branch_taken_0x228640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x228640) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x228648u;
    // 0x228648: 0x93a2013f  lbu         $v0, 0x13F($sp)
    ctx->pc = 0x228648u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 319)));
    // 0x22864c: 0x8f8483b0  lw          $a0, -0x7C50($gp)
    ctx->pc = 0x22864cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x228650: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x228650u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228654: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x228654u;
    {
        const bool branch_taken_0x228654 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x228658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228654u;
        // 0x228658: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228654) {
            ctx->pc = 0x228668u;
            goto label_228668;
        }
    }
    ctx->pc = 0x22865Cu;
    // 0x22865c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22865Cu;
    {
        const bool branch_taken_0x22865c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22865c) {
            ctx->pc = 0x228668u;
            goto label_228668;
        }
    }
    ctx->pc = 0x228664u;
    // 0x228664: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x228664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_228668:
    // 0x228668: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x228668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x22866c: 0xc087568  jal         func_21D5A0
    ctx->pc = 0x22866Cu;
    SET_GPR_U32(ctx, 31, 0x228674u);
    ctx->pc = 0x228670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22866Cu;
    // 0x228670: 0x9051002c  lbu         $s1, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D5A0u, 0x22866Cu, 0x228674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228674u;
label_228674:
    // 0x228674: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228678: 0x16220053  bne         $s1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x228678u;
    {
        const bool branch_taken_0x228678 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x228678) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x228680u;
    // 0x228680: 0x93a20138  lbu         $v0, 0x138($sp)
    ctx->pc = 0x228680u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x228684: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x228684u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228688: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x228688u;
    {
        const bool branch_taken_0x228688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228688) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x228690u;
    // 0x228690: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x228690u;
    {
        const bool branch_taken_0x228690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228690u;
        // 0x228694: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228690) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x228698u;
label_228698:
    // 0x228698: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x228698u;
    SET_GPR_U32(ctx, 31, 0x2286A0u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x228698u, 0x2286A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2286A0u;
label_2286a0:
    // 0x2286a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2286a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2286a4: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x2286a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x2286a8: 0x50620029  beql        $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2286A8u;
    {
        const bool branch_taken_0x2286a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2286a8) {
            ctx->pc = 0x2286ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2286A8u;
            // 0x2286ac: 0x64020005  daddiu      $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)5);
            ctx->in_delay_slot = false;
            ctx->pc = 0x228750u;
            goto label_228750;
        }
    }
    ctx->pc = 0x2286B0u;
    // 0x2286b0: 0x24020036  addiu       $v0, $zero, 0x36
    ctx->pc = 0x2286b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x2286b4: 0x5062001f  beql        $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2286B4u;
    {
        const bool branch_taken_0x2286b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2286b4) {
            ctx->pc = 0x2286B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2286B4u;
            // 0x2286b8: 0x64020004  daddiu      $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x228734u;
            goto label_228734;
        }
    }
    ctx->pc = 0x2286BCu;
    // 0x2286bc: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x2286bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x2286c0: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2286C0u;
    {
        const bool branch_taken_0x2286c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2286c0) {
            ctx->pc = 0x228714u;
            goto label_228714;
        }
    }
    ctx->pc = 0x2286C8u;
    // 0x2286c8: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x2286c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x2286cc: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2286CCu;
    {
        const bool branch_taken_0x2286cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2286cc) {
            ctx->pc = 0x228714u;
            goto label_228714;
        }
    }
    ctx->pc = 0x2286D4u;
    // 0x2286d4: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x2286d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2286d8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2286D8u;
    {
        const bool branch_taken_0x2286d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2286d8) {
            ctx->pc = 0x2286F4u;
            goto label_2286f4;
        }
    }
    ctx->pc = 0x2286E0u;
    // 0x2286e0: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x2286e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2286e4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2286E4u;
    {
        const bool branch_taken_0x2286e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2286e4) {
            ctx->pc = 0x2286F4u;
            goto label_2286f4;
        }
    }
    ctx->pc = 0x2286ECu;
    // 0x2286ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2286ECu;
    {
        const bool branch_taken_0x2286ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2286F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2286ECu;
        // 0x2286f0: 0x64020003  daddiu      $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2286ec) {
            ctx->pc = 0x228718u;
            goto label_228718;
        }
    }
    ctx->pc = 0x2286F4u;
label_2286f4:
    // 0x2286f4: 0x64020002  daddiu      $v0, $zero, 0x2
    ctx->pc = 0x2286f4u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x2286f8: 0xa3a20120  sb          $v0, 0x120($sp)
    ctx->pc = 0x2286f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 2));
    // 0x2286fc: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x2286fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x228700: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x228700u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x228704: 0x10200030  beqz        $at, . + 4 + (0x30 << 2)
    ctx->pc = 0x228704u;
    {
        const bool branch_taken_0x228704 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x228704) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x22870Cu;
    // 0x22870c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x22870Cu;
    {
        const bool branch_taken_0x22870c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22870Cu;
        // 0x228710: 0x641e0001  daddiu      $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 30, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22870c) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x228714u;
label_228714:
    // 0x228714: 0x64020003  daddiu      $v0, $zero, 0x3
    ctx->pc = 0x228714u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
label_228718:
    // 0x228718: 0xa3a20120  sb          $v0, 0x120($sp)
    ctx->pc = 0x228718u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 2));
    // 0x22871c: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x22871cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x228720: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x228720u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x228724: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x228724u;
    {
        const bool branch_taken_0x228724 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x228724) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x22872Cu;
    // 0x22872c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x22872Cu;
    {
        const bool branch_taken_0x22872c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22872Cu;
        // 0x228730: 0x641e0001  daddiu      $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 30, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22872c) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x228734u;
label_228734:
    // 0x228734: 0xa3a20120  sb          $v0, 0x120($sp)
    ctx->pc = 0x228734u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 2));
    // 0x228738: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x228738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x22873c: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x22873cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x228740: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x228740u;
    {
        const bool branch_taken_0x228740 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x228740) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x228748u;
    // 0x228748: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x228748u;
    {
        const bool branch_taken_0x228748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228748u;
        // 0x22874c: 0x641e0001  daddiu      $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 30, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228748) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x228750u;
label_228750:
    // 0x228750: 0xa3a20120  sb          $v0, 0x120($sp)
    ctx->pc = 0x228750u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 2));
    // 0x228754: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x228754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x228758: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x228758u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x22875c: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x22875Cu;
    {
        const bool branch_taken_0x22875c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22875c) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x228764u;
    // 0x228764: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x228764u;
    {
        const bool branch_taken_0x228764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228764u;
        // 0x228768: 0x641e0001  daddiu      $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 30, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228764) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x22876Cu;
label_22876c:
    // 0x22876c: 0x64020002  daddiu      $v0, $zero, 0x2
    ctx->pc = 0x22876cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x228770: 0xa3a20120  sb          $v0, 0x120($sp)
    ctx->pc = 0x228770u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 2));
    // 0x228774: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x228774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x228778: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x228778u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22877c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x22877Cu;
    {
        const bool branch_taken_0x22877c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22877c) {
            ctx->pc = 0x228788u;
            goto label_228788;
        }
    }
    ctx->pc = 0x228784u;
    // 0x228784: 0x641e0001  daddiu      $fp, $zero, 0x1
    ctx->pc = 0x228784u;
    SET_GPR_S64(ctx, 30, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_228788:
    // 0x228788: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x228788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x22878c: 0x90430025  lbu         $v1, 0x25($v0)
    ctx->pc = 0x22878cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 37)));
    // 0x228790: 0x31e7c  dsll32      $v1, $v1, 25
    ctx->pc = 0x228790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 25));
    // 0x228794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228798: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x228798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x22879c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22879Cu;
    {
        const bool branch_taken_0x22879c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22879c) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x2287A4u;
    // 0x2287a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2287A4u;
    {
        const bool branch_taken_0x2287a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2287A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2287A4u;
        // 0x2287a8: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2287a4) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x2287ACu;
label_2287ac:
    // 0x2287ac: 0x6402000e  daddiu      $v0, $zero, 0xE
    ctx->pc = 0x2287acu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)14);
    // 0x2287b0: 0xa3a20120  sb          $v0, 0x120($sp)
    ctx->pc = 0x2287b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 2));
    // 0x2287b4: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x2287b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x2287b8: 0x2841000e  slti        $at, $v0, 0xE
    ctx->pc = 0x2287b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x2287bc: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2287BCu;
    {
        const bool branch_taken_0x2287bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2287bc) {
            ctx->pc = 0x2287C8u;
            goto label_2287c8;
        }
    }
    ctx->pc = 0x2287C4u;
    // 0x2287c4: 0x641e0001  daddiu      $fp, $zero, 0x1
    ctx->pc = 0x2287c4u;
    SET_GPR_S64(ctx, 30, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2287c8:
    // 0x2287c8: 0x33c400ff  andi        $a0, $fp, 0xFF
    ctx->pc = 0x2287c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x2287cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2287ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2287d0: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x2287d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2287d4: 0x1483001e  bne         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2287D4u;
    {
        const bool branch_taken_0x2287d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2287D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2287D4u;
        // 0x2287d8: 0xa3a20110  sb          $v0, 0x110($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 272), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2287d4) {
            ctx->pc = 0x228850u;
            goto label_228850;
        }
    }
    ctx->pc = 0x2287DCu;
    // 0x2287dc: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x2287dcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2287e0: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x2287e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2287e4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2287e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2287e8: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x2287e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2287ec: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x2287ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2287f0: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x2287F0u;
    {
        const bool branch_taken_0x2287f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2287f0) {
            ctx->pc = 0x228850u;
            goto label_228850;
        }
    }
    ctx->pc = 0x2287F8u;
    // 0x2287f8: 0x32e300ff  andi        $v1, $s7, 0xFF
    ctx->pc = 0x2287f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x2287fc: 0x2861001f  slti        $at, $v1, 0x1F
    ctx->pc = 0x2287fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x228800: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x228800u;
    {
        const bool branch_taken_0x228800 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x228800) {
            ctx->pc = 0x228850u;
            goto label_228850;
        }
    }
    ctx->pc = 0x228808u;
    // 0x228808: 0x93a20120  lbu         $v0, 0x120($sp)
    ctx->pc = 0x228808u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x22880c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22880cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228810: 0x2881001f  slti        $at, $a0, 0x1F
    ctx->pc = 0x228810u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x228814: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x228814u;
    {
        const bool branch_taken_0x228814 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x228814) {
            ctx->pc = 0x228850u;
            goto label_228850;
        }
    }
    ctx->pc = 0x22881Cu;
    // 0x22881c: 0xc51023  subu        $v0, $a2, $a1
    ctx->pc = 0x22881cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x228820: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x228820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x228824: 0x90650140  lbu         $a1, 0x140($v1)
    ctx->pc = 0x228824u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 320)));
    // 0x228828: 0x9d1821  addu        $v1, $a0, $sp
    ctx->pc = 0x228828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x22882c: 0x90640140  lbu         $a0, 0x140($v1)
    ctx->pc = 0x22882cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 320)));
    // 0x228830: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x228830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x228834: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x228834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x228838: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x228838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22883c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22883cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x228840: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x228840u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x228844: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x228844u;
    {
        const bool branch_taken_0x228844 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x228844) {
            ctx->pc = 0x228850u;
            goto label_228850;
        }
    }
    ctx->pc = 0x22884Cu;
    // 0x22884c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x22884cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_228850:
    // 0x228850: 0x93a20110  lbu         $v0, 0x110($sp)
    ctx->pc = 0x228850u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x228854: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x228854u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228858: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22885c: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x22885Cu;
    {
        const bool branch_taken_0x22885c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22885c) {
            ctx->pc = 0x2288D8u;
            goto label_2288d8;
        }
    }
    ctx->pc = 0x228864u;
    // 0x228864: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x228864u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x228868: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x228868u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22886c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x22886cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228870: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x228870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x228874: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x228874u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x228878: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x228878u;
    {
        const bool branch_taken_0x228878 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x228878) {
            ctx->pc = 0x2288D8u;
            goto label_2288d8;
        }
    }
    ctx->pc = 0x228880u;
    // 0x228880: 0x32e400ff  andi        $a0, $s7, 0xFF
    ctx->pc = 0x228880u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x228884: 0x2881001f  slti        $at, $a0, 0x1F
    ctx->pc = 0x228884u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x228888: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x228888u;
    {
        const bool branch_taken_0x228888 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x228888) {
            ctx->pc = 0x2288D8u;
            goto label_2288d8;
        }
    }
    ctx->pc = 0x228890u;
    // 0x228890: 0x93a20120  lbu         $v0, 0x120($sp)
    ctx->pc = 0x228890u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x228894: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x228894u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228898: 0x2861001f  slti        $at, $v1, 0x1F
    ctx->pc = 0x228898u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x22889c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x22889Cu;
    {
        const bool branch_taken_0x22889c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22889c) {
            ctx->pc = 0x2288D8u;
            goto label_2288d8;
        }
    }
    ctx->pc = 0x2288A4u;
    // 0x2288a4: 0xc51023  subu        $v0, $a2, $a1
    ctx->pc = 0x2288a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2288a8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2288a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2288ac: 0x9065013f  lbu         $a1, 0x13F($v1)
    ctx->pc = 0x2288acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 319)));
    // 0x2288b0: 0x9d1821  addu        $v1, $a0, $sp
    ctx->pc = 0x2288b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x2288b4: 0x90640140  lbu         $a0, 0x140($v1)
    ctx->pc = 0x2288b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 320)));
    // 0x2288b8: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2288b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2288bc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2288bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2288c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2288c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2288c4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2288c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2288c8: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x2288c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2288cc: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2288CCu;
    {
        const bool branch_taken_0x2288cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2288cc) {
            ctx->pc = 0x2288D8u;
            goto label_2288d8;
        }
    }
    ctx->pc = 0x2288D4u;
    // 0x2288d4: 0xa3a00110  sb          $zero, 0x110($sp)
    ctx->pc = 0x2288d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 272), (uint8_t)GPR_U32(ctx, 0));
label_2288d8:
    // 0x2288d8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2288d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2288dc: 0x16020012  bne         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2288DCu;
    {
        const bool branch_taken_0x2288dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2288dc) {
            ctx->pc = 0x228928u;
            goto label_228928;
        }
    }
    ctx->pc = 0x2288E4u;
    // 0x2288e4: 0x93a20138  lbu         $v0, 0x138($sp)
    ctx->pc = 0x2288e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x2288e8: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x2288e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2288ec: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2288ECu;
    {
        const bool branch_taken_0x2288ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2288ec) {
            ctx->pc = 0x228928u;
            goto label_228928;
        }
    }
    ctx->pc = 0x2288F4u;
    // 0x2288f4: 0x33c300ff  andi        $v1, $fp, 0xFF
    ctx->pc = 0x2288f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x2288f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2288f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2288fc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2288FCu;
    {
        const bool branch_taken_0x2288fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2288fc) {
            ctx->pc = 0x228928u;
            goto label_228928;
        }
    }
    ctx->pc = 0x228904u;
    // 0x228904: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x228904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x228908: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x228908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x22890c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x22890cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x228910: 0x90440025  lbu         $a0, 0x25($v0)
    ctx->pc = 0x228910u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 37)));
    // 0x228914: 0x2402ffdf  addiu       $v0, $zero, -0x21
    ctx->pc = 0x228914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x228918: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x228918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x22891c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x22891cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x228920: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x228920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x228924: 0xa0430025  sb          $v1, 0x25($v0)
    ctx->pc = 0x228924u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 37), (uint8_t)GPR_U32(ctx, 3));
label_228928:
    // 0x228928: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x228928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22892c: 0x12020054  beq         $s0, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x22892Cu;
    {
        const bool branch_taken_0x22892c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x22892c) {
            ctx->pc = 0x228A80u;
            goto label_228a80;
        }
    }
    ctx->pc = 0x228934u;
label_228934:
    // 0x228934: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228938: 0x52020071  beql        $s0, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x228938u;
    {
        const bool branch_taken_0x228938 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x228938) {
            ctx->pc = 0x22893Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228938u;
            // 0x22893c: 0x93a2013f  lbu         $v0, 0x13F($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 319)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228B00u;
            goto label_228b00;
        }
    }
    ctx->pc = 0x228940u;
label_228940:
    // 0x228940: 0x93a20138  lbu         $v0, 0x138($sp)
    ctx->pc = 0x228940u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x228944: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x228944u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228948: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22894c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22894Cu;
    {
        const bool branch_taken_0x22894c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22894c) {
            ctx->pc = 0x22895Cu;
            goto label_22895c;
        }
    }
    ctx->pc = 0x228954u;
    // 0x228954: 0x93a20110  lbu         $v0, 0x110($sp)
    ctx->pc = 0x228954u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x228958: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x228958u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22895c:
    // 0x22895c: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x22895Cu;
    {
        const bool branch_taken_0x22895c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22895Cu;
        // 0x228960: 0x33c200ff  andi        $v0, $fp, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22895c) {
            ctx->pc = 0x228B78u;
            goto label_228b78;
        }
    }
    ctx->pc = 0x228964u;
label_228964:
    // 0x228964: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x228964u;
    {
        const bool branch_taken_0x228964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228964u;
        // 0x228968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228964) {
            ctx->pc = 0x228B78u;
            goto label_228b78;
        }
    }
    ctx->pc = 0x22896Cu;
label_22896c:
    // 0x22896c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x22896cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228970: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x228970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_228974:
    // 0x228974: 0xc087624  jal         func_21D890
    ctx->pc = 0x228974u;
    SET_GPR_U32(ctx, 31, 0x22897Cu);
    ctx->pc = 0x228978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228974u;
    // 0x228978: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D890u, 0x228974u, 0x22897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22897Cu;
label_22897c:
    // 0x22897c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22897cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228980: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x228980u;
    {
        const bool branch_taken_0x228980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x228980) {
            ctx->pc = 0x228990u;
            goto label_228990;
        }
    }
    ctx->pc = 0x228988u;
    // 0x228988: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x228988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22898c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22898cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_228990:
    // 0x228990: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x228990u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x228994: 0x2a420048  slti        $v0, $s2, 0x48
    ctx->pc = 0x228994u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x228998: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x228998u;
    {
        const bool branch_taken_0x228998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228998) {
            ctx->pc = 0x228974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228974;
        }
    }
    ctx->pc = 0x2289A0u;
    // 0x2289a0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2289a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2289a4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x2289a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2289a8: 0x1420fddc  bnez        $at, . + 4 + (-0x224 << 2)
    ctx->pc = 0x2289A8u;
    {
        const bool branch_taken_0x2289a8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2289a8) {
            ctx->pc = 0x22811Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22811c;
        }
    }
    ctx->pc = 0x2289B0u;
    // 0x2289b0: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x2289B0u;
    {
        const bool branch_taken_0x2289b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2289B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2289B0u;
        // 0x2289b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2289b0) {
            ctx->pc = 0x228B78u;
            goto label_228b78;
        }
    }
    ctx->pc = 0x2289B8u;
label_2289b8:
    // 0x2289b8: 0x9055002d  lbu         $s5, 0x2D($v0)
    ctx->pc = 0x2289b8u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    // 0x2289bc: 0xc088364  jal         func_220D90
    ctx->pc = 0x2289BCu;
    SET_GPR_U32(ctx, 31, 0x2289C4u);
    ctx->pc = 0x2289C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2289BCu;
    // 0x2289c0: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x2289BCu, 0x2289C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2289C4u;
label_2289c4:
    // 0x2289c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2289c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2289c8: 0x16a2fdeb  bne         $s5, $v0, . + 4 + (-0x215 << 2)
    ctx->pc = 0x2289C8u;
    {
        const bool branch_taken_0x2289c8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x2289c8) {
            ctx->pc = 0x228178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228178;
        }
    }
    ctx->pc = 0x2289D0u;
    // 0x2289d0: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2289d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2289d4: 0x1000fde8  b           . + 4 + (-0x218 << 2)
    ctx->pc = 0x2289D4u;
    {
        const bool branch_taken_0x2289d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2289D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2289D4u;
        // 0x2289d8: 0xa3a200f0  sb          $v0, 0xF0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 240), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2289d4) {
            ctx->pc = 0x228178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228178;
        }
    }
    ctx->pc = 0x2289DCu;
    // 0x2289dc: 0x0  nop
    ctx->pc = 0x2289dcu;
    // NOP
label_2289e0:
    // 0x2289e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2289e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2289e4: 0xc08aee0  jal         func_22BB80
    ctx->pc = 0x2289E4u;
    SET_GPR_U32(ctx, 31, 0x2289ECu);
    ctx->pc = 0x2289E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2289E4u;
    // 0x2289e8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BB80u, 0x2289E4u, 0x2289ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2289ECu;
label_2289ec:
    // 0x2289ec: 0x1000fe1e  b           . + 4 + (-0x1E2 << 2)
    ctx->pc = 0x2289ECu;
    {
        const bool branch_taken_0x2289ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2289F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2289ECu;
        // 0x2289f0: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2289ec) {
            ctx->pc = 0x228268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228268;
        }
    }
    ctx->pc = 0x2289F4u;
label_2289f4:
    // 0x2289f4: 0xc08aee0  jal         func_22BB80
    ctx->pc = 0x2289F4u;
    SET_GPR_U32(ctx, 31, 0x2289FCu);
    ctx->pc = 0x2289F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2289F4u;
    // 0x2289f8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BB80u, 0x2289F4u, 0x2289FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2289FCu;
label_2289fc:
    // 0x2289fc: 0x1000fe1f  b           . + 4 + (-0x1E1 << 2)
    ctx->pc = 0x2289FCu;
    {
        const bool branch_taken_0x2289fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2289FCu;
        // 0x228a00: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2289fc) {
            ctx->pc = 0x22827Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22827c;
        }
    }
    ctx->pc = 0x228A04u;
label_228a04:
    // 0x228a04: 0xc088474  jal         func_2211D0
    ctx->pc = 0x228A04u;
    SET_GPR_U32(ctx, 31, 0x228A0Cu);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x228A04u, 0x228A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228A0Cu;
label_228a0c:
    // 0x228a0c: 0xc08a010  jal         func_228040
    ctx->pc = 0x228A0Cu;
    SET_GPR_U32(ctx, 31, 0x228A14u);
    ctx->pc = 0x228A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228A0Cu;
    // 0x228a10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    goto label_228040;
    ctx->pc = 0x228A14u;
label_228a14:
    // 0x228a14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x228a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228a18: 0x1043fe2a  beq         $v0, $v1, . + 4 + (-0x1D6 << 2)
    ctx->pc = 0x228A18u;
    {
        const bool branch_taken_0x228a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x228a18) {
            ctx->pc = 0x2282C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2282c4;
        }
    }
    ctx->pc = 0x228A20u;
    // 0x228a20: 0x1000fe20  b           . + 4 + (-0x1E0 << 2)
    ctx->pc = 0x228A20u;
    {
        const bool branch_taken_0x228a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228a20) {
            ctx->pc = 0x2282A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2282a4;
        }
    }
    ctx->pc = 0x228A28u;
label_228a28:
    // 0x228a28: 0x1000fe67  b           . + 4 + (-0x199 << 2)
    ctx->pc = 0x228A28u;
    {
        const bool branch_taken_0x228a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228A28u;
        // 0x228a2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228a28) {
            ctx->pc = 0x2283C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2283c8;
        }
    }
    ctx->pc = 0x228A30u;
label_228a30:
    // 0x228a30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x228a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228a34: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x228a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228a38: 0xc08ac78  jal         func_22B1E0
    ctx->pc = 0x228A38u;
    SET_GPR_U32(ctx, 31, 0x228A40u);
    ctx->pc = 0x228A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228A38u;
    // 0x228a3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B1E0u, 0x228A38u, 0x228A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228A40u;
label_228a40:
    // 0x228a40: 0x93a400f0  lbu         $a0, 0xF0($sp)
    ctx->pc = 0x228a40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x228a44: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x228a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228a48: 0xc08ac78  jal         func_22B1E0
    ctx->pc = 0x228A48u;
    SET_GPR_U32(ctx, 31, 0x228A50u);
    ctx->pc = 0x228A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228A48u;
    // 0x228a4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B1E0u, 0x228A48u, 0x228A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228A50u;
label_228a50:
    // 0x228a50: 0x93a20139  lbu         $v0, 0x139($sp)
    ctx->pc = 0x228a50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 313)));
    // 0x228a54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228a58: 0x2e010007  sltiu       $at, $s0, 0x7
    ctx->pc = 0x228a58u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x228a5c: 0x1020ff5a  beqz        $at, . + 4 + (-0xA6 << 2)
    ctx->pc = 0x228A5Cu;
    {
        const bool branch_taken_0x228a5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x228a5c) {
            ctx->pc = 0x2287C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2287c8;
        }
    }
    ctx->pc = 0x228A64u;
    // 0x228a64: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x228a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x228a68: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x228a68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x228a6c: 0x246394e0  addiu       $v1, $v1, -0x6B20
    ctx->pc = 0x228a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939872));
    // 0x228a70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x228a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x228a74: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x228a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x228a78: 0x400008  jr          $v0
    ctx->pc = 0x228A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2283F0u: goto label_2283f0;
            case 0x22840Cu: goto label_22840c;
            case 0x228698u: goto label_228698;
            case 0x22876Cu: goto label_22876c;
            case 0x2287ACu: goto label_2287ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228A78u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x228A80u;
label_228a80:
    // 0x228a80: 0x93a2013f  lbu         $v0, 0x13F($sp)
    ctx->pc = 0x228a80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 319)));
    // 0x228a84: 0x8f8483b0  lw          $a0, -0x7C50($gp)
    ctx->pc = 0x228a84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x228a88: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x228a88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228a8c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x228A8Cu;
    {
        const bool branch_taken_0x228a8c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x228A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228A8Cu;
        // 0x228a90: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228a8c) {
            ctx->pc = 0x228AA0u;
            goto label_228aa0;
        }
    }
    ctx->pc = 0x228A94u;
    // 0x228a94: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x228A94u;
    {
        const bool branch_taken_0x228a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x228a94) {
            ctx->pc = 0x228AA0u;
            goto label_228aa0;
        }
    }
    ctx->pc = 0x228A9Cu;
    // 0x228a9c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x228a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_228aa0:
    // 0x228aa0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x228aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x228aa4: 0xc087568  jal         func_21D5A0
    ctx->pc = 0x228AA4u;
    SET_GPR_U32(ctx, 31, 0x228AACu);
    ctx->pc = 0x228AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228AA4u;
    // 0x228aa8: 0x9051002c  lbu         $s1, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D5A0u, 0x228AA4u, 0x228AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228AACu;
label_228aac:
    // 0x228aac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228ab0: 0x1622ffa0  bne         $s1, $v0, . + 4 + (-0x60 << 2)
    ctx->pc = 0x228AB0u;
    {
        const bool branch_taken_0x228ab0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x228ab0) {
            ctx->pc = 0x228934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228934;
        }
    }
    ctx->pc = 0x228AB8u;
    // 0x228ab8: 0x93a20138  lbu         $v0, 0x138($sp)
    ctx->pc = 0x228ab8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x228abc: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x228abcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228ac0: 0x1440ff9c  bnez        $v0, . + 4 + (-0x64 << 2)
    ctx->pc = 0x228AC0u;
    {
        const bool branch_taken_0x228ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228ac0) {
            ctx->pc = 0x228934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228934;
        }
    }
    ctx->pc = 0x228AC8u;
    // 0x228ac8: 0x33c300ff  andi        $v1, $fp, 0xFF
    ctx->pc = 0x228ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x228acc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228ad0: 0x1462ff98  bne         $v1, $v0, . + 4 + (-0x68 << 2)
    ctx->pc = 0x228AD0u;
    {
        const bool branch_taken_0x228ad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228ad0) {
            ctx->pc = 0x228934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228934;
        }
    }
    ctx->pc = 0x228AD8u;
    // 0x228ad8: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x228ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x228adc: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x228adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x228ae0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x228ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x228ae4: 0x90440024  lbu         $a0, 0x24($v0)
    ctx->pc = 0x228ae4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x228ae8: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x228ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x228aec: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x228aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x228af0: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x228af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x228af4: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x228af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x228af8: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x228AF8u;
    {
        const bool branch_taken_0x228af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228AF8u;
        // 0x228afc: 0xa0430024  sb          $v1, 0x24($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 36), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228af8) {
            ctx->pc = 0x228934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228934;
        }
    }
    ctx->pc = 0x228B00u;
label_228b00:
    // 0x228b00: 0x8f8483b0  lw          $a0, -0x7C50($gp)
    ctx->pc = 0x228b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x228b04: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x228b04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228b08: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x228B08u;
    {
        const bool branch_taken_0x228b08 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x228B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228B08u;
        // 0x228b0c: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228b08) {
            ctx->pc = 0x228B1Cu;
            goto label_228b1c;
        }
    }
    ctx->pc = 0x228B10u;
    // 0x228b10: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x228B10u;
    {
        const bool branch_taken_0x228b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x228b10) {
            ctx->pc = 0x228B1Cu;
            goto label_228b1c;
        }
    }
    ctx->pc = 0x228B18u;
    // 0x228b18: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x228b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_228b1c:
    // 0x228b1c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x228b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x228b20: 0xc087568  jal         func_21D5A0
    ctx->pc = 0x228B20u;
    SET_GPR_U32(ctx, 31, 0x228B28u);
    ctx->pc = 0x228B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228B20u;
    // 0x228b24: 0x9050002c  lbu         $s0, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D5A0u, 0x228B20u, 0x228B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228B28u;
label_228b28:
    // 0x228b28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228b2c: 0x1602ff84  bne         $s0, $v0, . + 4 + (-0x7C << 2)
    ctx->pc = 0x228B2Cu;
    {
        const bool branch_taken_0x228b2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x228b2c) {
            ctx->pc = 0x228940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228940;
        }
    }
    ctx->pc = 0x228B34u;
    // 0x228b34: 0x93a20138  lbu         $v0, 0x138($sp)
    ctx->pc = 0x228b34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x228b38: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x228b38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228b3c: 0x1440ff80  bnez        $v0, . + 4 + (-0x80 << 2)
    ctx->pc = 0x228B3Cu;
    {
        const bool branch_taken_0x228b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228b3c) {
            ctx->pc = 0x228940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228940;
        }
    }
    ctx->pc = 0x228B44u;
    // 0x228b44: 0x33c300ff  andi        $v1, $fp, 0xFF
    ctx->pc = 0x228b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x228b48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228b4c: 0x1462ff7c  bne         $v1, $v0, . + 4 + (-0x84 << 2)
    ctx->pc = 0x228B4Cu;
    {
        const bool branch_taken_0x228b4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228b4c) {
            ctx->pc = 0x228940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228940;
        }
    }
    ctx->pc = 0x228B54u;
    // 0x228b54: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x228b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x228b58: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x228b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x228b5c: 0x90440026  lbu         $a0, 0x26($v0)
    ctx->pc = 0x228b5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 38)));
    // 0x228b60: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x228b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x228b64: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x228b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x228b68: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x228b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x228b6c: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x228b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x228b70: 0x1000ff73  b           . + 4 + (-0x8D << 2)
    ctx->pc = 0x228B70u;
    {
        const bool branch_taken_0x228b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228B70u;
        // 0x228b74: 0xa0430026  sb          $v1, 0x26($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 38), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228b70) {
            ctx->pc = 0x228940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228940;
        }
    }
    ctx->pc = 0x228B78u;
label_228b78:
    // 0x228b78: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x228b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x228b7c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x228b7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x228b80: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x228b80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x228b84: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x228b84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x228b88: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x228b88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x228b8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x228b8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x228b90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x228b90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x228b94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x228b94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228b98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x228b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x228b9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x228b9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x228ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x228BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x228BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228BA0u;
        // 0x228ba4: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228BA8u;
    // 0x228ba8: 0x0  nop
    ctx->pc = 0x228ba8u;
    // NOP
    // 0x228bac: 0x0  nop
    ctx->pc = 0x228bacu;
    // NOP
    // 0x228bb0: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x228bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x228bb4: 0x808a014  j           func_228050
    ctx->pc = 0x228BB4u;
    ctx->pc = 0x228BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228BB4u;
    // 0x228bb8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228050u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_228050;
    ctx->pc = 0x228BBCu;
    // 0x228bbc: 0x0  nop
    ctx->pc = 0x228bbcu;
    // NOP
    // 0x228bc0: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x228bc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x228bc4: 0x808a014  j           func_228050
    ctx->pc = 0x228BC4u;
    ctx->pc = 0x228BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228BC4u;
    // 0x228bc8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228050u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_228050;
    ctx->pc = 0x228BCCu;
    // 0x228bcc: 0x0  nop
    ctx->pc = 0x228bccu;
    // NOP
    // 0x228bd0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x228bd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x228bd4: 0x808a014  j           func_228050
    ctx->pc = 0x228BD4u;
    ctx->pc = 0x228BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228BD4u;
    // 0x228bd8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228050u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_228050;
    ctx->pc = 0x228BDCu;
    // 0x228bdc: 0x0  nop
    ctx->pc = 0x228bdcu;
    // NOP
    // 0x228be0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x228be0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x228be4: 0x808a014  j           func_228050
    ctx->pc = 0x228BE4u;
    ctx->pc = 0x228BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228BE4u;
    // 0x228be8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228050u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_228050;
    ctx->pc = 0x228BECu;
    // 0x228bec: 0x0  nop
    ctx->pc = 0x228becu;
    // NOP
    // 0x228bf0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x228bf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x228bf4: 0x808a014  j           func_228050
    ctx->pc = 0x228BF4u;
    ctx->pc = 0x228BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228BF4u;
    // 0x228bf8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228050u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_228050;
    ctx->pc = 0x228BFCu;
    // 0x228bfc: 0x0  nop
    ctx->pc = 0x228bfcu;
    // NOP
    // 0x228c00: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x228c00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228c04: 0x808a014  j           func_228050
    ctx->pc = 0x228C04u;
    ctx->pc = 0x228C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228C04u;
    // 0x228c08: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228050u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_228050;
    ctx->pc = 0x228C0Cu;
    // 0x228c0c: 0x0  nop
    ctx->pc = 0x228c0cu;
    // NOP
    // 0x228c10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x228c10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228c14: 0x808a014  j           func_228050
    ctx->pc = 0x228C14u;
    ctx->pc = 0x228C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228C14u;
    // 0x228c18: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228050u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_228050;
    ctx->pc = 0x228C1Cu;
    // 0x228c1c: 0x0  nop
    ctx->pc = 0x228c1cu;
    // NOP
    // 0x228c20: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x228c20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x228c24: 0x808a014  j           func_228050
    ctx->pc = 0x228C24u;
    ctx->pc = 0x228C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228C24u;
    // 0x228c28: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228050u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_228050;
    ctx->pc = 0x228C2Cu;
    // 0x228c2c: 0x0  nop
    ctx->pc = 0x228c2cu;
    // NOP
    // 0x228c30: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x228c30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x228c34: 0x808a014  j           func_228050
    ctx->pc = 0x228C34u;
    ctx->pc = 0x228C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228C34u;
    // 0x228c38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228050u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_228050;
    ctx->pc = 0x228C3Cu;
    // 0x228c3c: 0x0  nop
    ctx->pc = 0x228c3cu;
    // NOP
    // 0x228c40: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x228c40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x228c44: 0x808a014  j           func_228050
    ctx->pc = 0x228C44u;
    ctx->pc = 0x228C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228C44u;
    // 0x228c48: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228050u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_228050;
    ctx->pc = 0x228C4Cu;
    // 0x228c4c: 0x0  nop
    ctx->pc = 0x228c4cu;
    // NOP
    // 0x228c50: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x228c50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x228c54: 0x808a014  j           func_228050
    ctx->pc = 0x228C54u;
    ctx->pc = 0x228C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228C54u;
    // 0x228c58: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228050u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_228050;
    ctx->pc = 0x228C5Cu;
    // 0x228c5c: 0x0  nop
    ctx->pc = 0x228c5cu;
    // NOP
    // 0x228c60: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x228c60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x228c64: 0x808a014  j           func_228050
    ctx->pc = 0x228C64u;
    ctx->pc = 0x228C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228C64u;
    // 0x228c68: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228050u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_228050;
    ctx->pc = 0x228C6Cu;
    // 0x228c6c: 0x0  nop
    ctx->pc = 0x228c6cu;
    // NOP
    // 0x228c70: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x228c70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228c74: 0x808a014  j           func_228050
    ctx->pc = 0x228C74u;
    ctx->pc = 0x228C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228C74u;
    // 0x228c78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228050u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_228050;
    ctx->pc = 0x228C7Cu;
    // 0x228c7c: 0x0  nop
    ctx->pc = 0x228c7cu;
    // NOP
    // 0x228c80: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x228c80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228c84: 0x808a014  j           func_228050
    ctx->pc = 0x228C84u;
    ctx->pc = 0x228C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228C84u;
    // 0x228c88: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228050u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_228050;
    ctx->pc = 0x228C8Cu;
    // 0x228c8c: 0x0  nop
    ctx->pc = 0x228c8cu;
    // NOP
    ctx->pc = 0x228c90u;
}
