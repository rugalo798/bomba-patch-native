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

// Function: sub_002C7740
// Address: 0x2c7740 - 0x2c78f8
void sub_002C7740_0x2c7740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7740_0x2c7740");
#endif

    switch (ctx->pc) {
        case 0x2c7780u: goto label_2c7780;
        case 0x2c778cu: goto label_2c778c;
        case 0x2c779cu: goto label_2c779c;
        case 0x2c77a8u: goto label_2c77a8;
        case 0x2c77bcu: goto label_2c77bc;
        case 0x2c77c8u: goto label_2c77c8;
        case 0x2c77ecu: goto label_2c77ec;
        case 0x2c77f4u: goto label_2c77f4;
        case 0x2c7810u: goto label_2c7810;
        case 0x2c781cu: goto label_2c781c;
        case 0x2c784cu: goto label_2c784c;
        case 0x2c78acu: goto label_2c78ac;
        case 0x2c78c8u: goto label_2c78c8;
        default: break;
    }

    ctx->pc = 0x2c7740u;

    // 0x2c7740: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2c7740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2c7744: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x2c7744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c7748: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2c7748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2c774c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2c774cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2c7750: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2c7750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2c7754: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2c7754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2c7758: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2c7758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2c775c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2c775cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2c7760: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c7760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c7764: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c7764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c7768: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c7768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c776c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c776cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c7770: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C7770u;
    {
        const bool branch_taken_0x2c7770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7770u;
        // 0x2c7774: 0xafa400ac  sw          $a0, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7770) {
            ctx->pc = 0x2C7780u;
            goto label_2c7780;
        }
    }
    ctx->pc = 0x2C7778u;
    // 0x2c7778: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C7778u;
    {
        const bool branch_taken_0x2c7778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7778u;
        // 0x2c777c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7778) {
            ctx->pc = 0x2C7784u;
            goto label_2c7784;
        }
    }
    ctx->pc = 0x2C7780u;
label_2c7780:
    // 0x2c7780: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2c7780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2c7784:
    // 0x2c7784: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x2C7784u;
    SET_GPR_U32(ctx, 31, 0x2C778Cu);
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x2C7784u, 0x2C778Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C778Cu;
label_2c778c:
    // 0x2c778c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2c778cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7790: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c7790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c7794: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x2C7794u;
    SET_GPR_U32(ctx, 31, 0x2C779Cu);
    ctx->pc = 0x2C7798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7794u;
    // 0x2c7798: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x2C7794u, 0x2C779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C779Cu;
label_2c779c:
    // 0x2c779c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c779cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c77a0: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2C77A0u;
    SET_GPR_U32(ctx, 31, 0x2C77A8u);
    ctx->pc = 0x2C77A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C77A0u;
    // 0x2c77a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2C77A0u, 0x2C77A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C77A8u;
label_2c77a8:
    // 0x2c77a8: 0x3c02453b  lui         $v0, 0x453B
    ctx->pc = 0x2c77a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17723 << 16));
    // 0x2c77ac: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2c77acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2c77b0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2c77b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c77b4: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x2C77B4u;
    SET_GPR_U32(ctx, 31, 0x2C77BCu);
    ctx->pc = 0x2C77B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C77B4u;
    // 0x2c77b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x2C77B4u, 0x2C77BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C77BCu;
label_2c77bc:
    // 0x2c77bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c77bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c77c0: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x2C77C0u;
    SET_GPR_U32(ctx, 31, 0x2C77C8u);
    ctx->pc = 0x2C77C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C77C0u;
    // 0x2c77c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x2C77C0u, 0x2C77C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C77C8u;
label_2c77c8:
    // 0x2c77c8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c77c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c77cc: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2c77ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2c77d0: 0x246351e4  addiu       $v1, $v1, 0x51E4
    ctx->pc = 0x2c77d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20964));
    // 0x2c77d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c77d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c77d8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2c77d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c77dc: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2c77dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2c77e0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C77E0u;
    {
        const bool branch_taken_0x2c77e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C77E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C77E0u;
        // 0x2c77e4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c77e0) {
            ctx->pc = 0x2C77F4u;
            goto label_2c77f4;
        }
    }
    ctx->pc = 0x2C77E8u;
    // 0x2c77e8: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x2c77e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_2c77ec:
    // 0x2c77ec: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2C77ECu;
    {
        const bool branch_taken_0x2c77ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C77F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C77ECu;
        // 0x2c77f0: 0xac740000  sw          $s4, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c77ec) {
            ctx->pc = 0x2C78C8u;
            goto label_2c78c8;
        }
    }
    ctx->pc = 0x2C77F4u;
label_2c77f4:
    // 0x2c77f4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c77f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c77f8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2c77f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c77fc: 0x244251e0  addiu       $v0, $v0, 0x51E0
    ctx->pc = 0x2c77fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20960));
    // 0x2c7800: 0x27b700b4  addiu       $s7, $sp, 0xB4
    ctx->pc = 0x2c7800u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x2c7804: 0x449021  addu        $s2, $v0, $a0
    ctx->pc = 0x2c7804u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2c7808: 0x27be00b8  addiu       $fp, $sp, 0xB8
    ctx->pc = 0x2c7808u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2c780c: 0x26560004  addiu       $s6, $s2, 0x4
    ctx->pc = 0x2c780cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_2c7810:
    // 0x2c7810: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x2c7810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2c7814: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C7814u;
    {
        const bool branch_taken_0x2c7814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7814u;
        // 0x2c7818: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7814) {
            ctx->pc = 0x2C7838u;
            goto label_2c7838;
        }
    }
    ctx->pc = 0x2C781Cu;
label_2c781c:
    // 0x2c781c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2c781cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c7820: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2c7820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2c7824: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c7824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c7828: 0x0  nop
    ctx->pc = 0x2c7828u;
    // NOP
    // 0x2c782c: 0x0  nop
    ctx->pc = 0x2c782cu;
    // NOP
    // 0x2c7830: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C7830u;
    {
        const bool branch_taken_0x2c7830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c7830) {
            ctx->pc = 0x2C781Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c781c;
        }
    }
    ctx->pc = 0x2C7838u;
label_2c7838:
    // 0x2c7838: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2c7838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c783c: 0x538821  addu        $s1, $v0, $s3
    ctx->pc = 0x2c783cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2c7840: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2c7840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c7844: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2C7844u;
    SET_GPR_U32(ctx, 31, 0x2C784Cu);
    ctx->pc = 0x2C7848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7844u;
    // 0x2c7848: 0x26300004  addiu       $s0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2C7844u, 0x2C784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C784Cu;
label_2c784c:
    // 0x2c784c: 0xc7a400b0  lwc1        $f4, 0xB0($sp)
    ctx->pc = 0x2c784cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2c7850: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2c7850u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7854: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x2c7854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c7858: 0x27a200bc  addiu       $v0, $sp, 0xBC
    ctx->pc = 0x2c7858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x2c785c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2c785cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c7860: 0x26250014  addiu       $a1, $s1, 0x14
    ctx->pc = 0x2c7860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x2c7864: 0xc6e20000  lwc1        $f2, 0x0($s7)
    ctx->pc = 0x2c7864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c7868: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x2c7868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2c786c: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x2c786cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c7870: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2c7870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7874: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2c7874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c7878: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x2c7878u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x2c787c: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x2c787cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x2c7880: 0xe7a300b0  swc1        $f3, 0xB0($sp)
    ctx->pc = 0x2c7880u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x2c7884: 0xc6030004  lwc1        $f3, 0x4($s0)
    ctx->pc = 0x2c7884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c7888: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x2c7888u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x2c788c: 0xe6e20000  swc1        $f2, 0x0($s7)
    ctx->pc = 0x2c788cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x2c7890: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2c7890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c7894: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x2c7894u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x2c7898: 0xe7c10000  swc1        $f1, 0x0($fp)
    ctx->pc = 0x2c7898u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x2c789c: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x2c789cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c78a0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2c78a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2c78a4: 0xc06c310  jal         func_1B0C40
    ctx->pc = 0x2C78A4u;
    SET_GPR_U32(ctx, 31, 0x2C78ACu);
    ctx->pc = 0x2C78A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C78A4u;
    // 0x2c78a8: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C40u, 0x2C78A4u, 0x2C78ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C78ACu;
label_2c78ac:
    // 0x2c78ac: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x2c78acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2c78b0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2c78b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2c78b4: 0x2a3182a  slt         $v1, $s5, $v1
    ctx->pc = 0x2c78b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2c78b8: 0x1460ffd5  bnez        $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x2C78B8u;
    {
        const bool branch_taken_0x2c78b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C78BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C78B8u;
        // 0x2c78bc: 0x2673001c  addiu       $s3, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c78b8) {
            ctx->pc = 0x2C7810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c7810;
        }
    }
    ctx->pc = 0x2C78C0u;
    // 0x2c78c0: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x2C78C0u;
    {
        const bool branch_taken_0x2c78c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C78C0u;
        // 0x2c78c4: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c78c0) {
            ctx->pc = 0x2C77ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c77ec;
        }
    }
    ctx->pc = 0x2C78C8u;
label_2c78c8:
    // 0x2c78c8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2c78c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2c78cc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2c78ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c78d0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2c78d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c78d4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2c78d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c78d8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2c78d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c78dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2c78dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c78e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c78e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c78e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c78e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c78e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c78e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c78ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c78ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c78f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C78F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C78F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C78F0u;
        // 0x2c78f4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C78F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C78F8u;
}
