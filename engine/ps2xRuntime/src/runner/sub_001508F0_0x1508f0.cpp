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

// Function: sub_001508F0
// Address: 0x1508f0 - 0x150a60
void sub_001508F0_0x1508f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001508F0_0x1508f0");
#endif

    switch (ctx->pc) {
        case 0x150904u: goto label_150904;
        case 0x15090cu: goto label_15090c;
        case 0x150928u: goto label_150928;
        case 0x150930u: goto label_150930;
        case 0x150948u: goto label_150948;
        case 0x150950u: goto label_150950;
        case 0x150968u: goto label_150968;
        case 0x150970u: goto label_150970;
        case 0x15098cu: goto label_15098c;
        case 0x150994u: goto label_150994;
        case 0x150998u: goto label_150998;
        case 0x1509c0u: goto label_1509c0;
        case 0x1509f4u: goto label_1509f4;
        case 0x150a04u: goto label_150a04;
        default: break;
    }

    ctx->pc = 0x1508f0u;

    // 0x1508f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1508f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1508f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1508f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1508f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1508f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1508fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1508fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x150900: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x150900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_150904:
    // 0x150904: 0xc054026  jal         func_150098
    ctx->pc = 0x150904u;
    SET_GPR_U32(ctx, 31, 0x15090Cu);
    ctx->pc = 0x150098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150098u, 0x150904u, 0x15090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15090Cu;
label_15090c:
    // 0x15090c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15090cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150910: 0x0  nop
    ctx->pc = 0x150910u;
    // NOP
    // 0x150914: 0x0  nop
    ctx->pc = 0x150914u;
    // NOP
    // 0x150918: 0x0  nop
    ctx->pc = 0x150918u;
    // NOP
    // 0x15091c: 0x1443fff9  bne         $v0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15091Cu;
    {
        const bool branch_taken_0x15091c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15091c) {
            ctx->pc = 0x150904u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150904;
        }
    }
    ctx->pc = 0x150924u;
    // 0x150924: 0x0  nop
    ctx->pc = 0x150924u;
    // NOP
label_150928:
    // 0x150928: 0xc044594  jal         func_111650
    ctx->pc = 0x150928u;
    SET_GPR_U32(ctx, 31, 0x150930u);
    ctx->pc = 0x15092Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150928u;
    // 0x15092c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111650u, 0x150928u, 0x150930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150930u;
label_150930:
    // 0x150930: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x150930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150934: 0x0  nop
    ctx->pc = 0x150934u;
    // NOP
    // 0x150938: 0x0  nop
    ctx->pc = 0x150938u;
    // NOP
    // 0x15093c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x15093Cu;
    {
        const bool branch_taken_0x15093c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15093c) {
            ctx->pc = 0x150928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150928;
        }
    }
    ctx->pc = 0x150944u;
    // 0x150944: 0x0  nop
    ctx->pc = 0x150944u;
    // NOP
label_150948:
    // 0x150948: 0xc05406e  jal         func_1501B8
    ctx->pc = 0x150948u;
    SET_GPR_U32(ctx, 31, 0x150950u);
    ctx->pc = 0x15094Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150948u;
    // 0x15094c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1501B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1501B8u, 0x150948u, 0x150950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150950u;
label_150950:
    // 0x150950: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x150950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150954: 0x0  nop
    ctx->pc = 0x150954u;
    // NOP
    // 0x150958: 0x0  nop
    ctx->pc = 0x150958u;
    // NOP
    // 0x15095c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x15095Cu;
    {
        const bool branch_taken_0x15095c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15095c) {
            ctx->pc = 0x150948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150948;
        }
    }
    ctx->pc = 0x150964u;
    // 0x150964: 0x0  nop
    ctx->pc = 0x150964u;
    // NOP
label_150968:
    // 0x150968: 0xc05406e  jal         func_1501B8
    ctx->pc = 0x150968u;
    SET_GPR_U32(ctx, 31, 0x150970u);
    ctx->pc = 0x15096Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150968u;
    // 0x15096c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1501B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1501B8u, 0x150968u, 0x150970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150970u;
label_150970:
    // 0x150970: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x150970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150974: 0x0  nop
    ctx->pc = 0x150974u;
    // NOP
    // 0x150978: 0x0  nop
    ctx->pc = 0x150978u;
    // NOP
    // 0x15097c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x15097Cu;
    {
        const bool branch_taken_0x15097c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15097c) {
            ctx->pc = 0x150968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150968;
        }
    }
    ctx->pc = 0x150984u;
    // 0x150984: 0xc044af0  jal         func_112BC0
    ctx->pc = 0x150984u;
    SET_GPR_U32(ctx, 31, 0x15098Cu);
    ctx->pc = 0x150988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150984u;
    // 0x150988: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BC0u, 0x150984u, 0x15098Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15098Cu;
label_15098c:
    // 0x15098c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x15098cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150990: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x150990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150994:
    // 0x150994: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x150994u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150998:
    // 0x150998: 0x2302021  addu        $a0, $s1, $s0
    ctx->pc = 0x150998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x15099c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15099cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1509a0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1509a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1509a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1509a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1509a8: 0x2442d340  addiu       $v0, $v0, -0x2CC0
    ctx->pc = 0x1509a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955840));
    // 0x1509ac: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1509acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1509b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1509b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1509b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1509b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1509b8: 0xc0446aa  jal         func_111AA8
    ctx->pc = 0x1509B8u;
    SET_GPR_U32(ctx, 31, 0x1509C0u);
    ctx->pc = 0x1509BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1509B8u;
    // 0x1509bc: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111AA8u, 0x1509B8u, 0x1509C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1509C0u;
label_1509c0:
    // 0x1509c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1509c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1509c4: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1509c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1509c8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1509C8u;
    {
        const bool branch_taken_0x1509c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1509c8) {
            ctx->pc = 0x150998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150998;
        }
    }
    ctx->pc = 0x1509D0u;
    // 0x1509d0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1509d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1509d4: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x1509d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1509d8: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1509D8u;
    {
        const bool branch_taken_0x1509d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1509DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1509D8u;
        // 0x1509dc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1509d8) {
            ctx->pc = 0x150994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150994;
        }
    }
    ctx->pc = 0x1509E0u;
    // 0x1509e0: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x1509e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x1509e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1509e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1509e8: 0x2484d340  addiu       $a0, $a0, -0x2CC0
    ctx->pc = 0x1509e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955840));
    // 0x1509ec: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1509ECu;
    SET_GPR_U32(ctx, 31, 0x1509F4u);
    ctx->pc = 0x1509F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1509ECu;
    // 0x1509f0: 0x24060a00  addiu       $a2, $zero, 0xA00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1509ECu, 0x1509F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1509F4u;
label_1509f4:
    // 0x1509f4: 0x27849b48  addiu       $a0, $gp, -0x64B8
    ctx->pc = 0x1509f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941512));
    // 0x1509f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1509f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1509fc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1509FCu;
    SET_GPR_U32(ctx, 31, 0x150A04u);
    ctx->pc = 0x150A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1509FCu;
    // 0x150a00: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1509FCu, 0x150A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150A04u;
label_150a04:
    // 0x150a04: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x150a04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x150a08: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x150a08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x150a0c: 0xac80d440  sw          $zero, -0x2BC0($a0)
    ctx->pc = 0x150a0cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ED440u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ED440u, _value); } while (0);
    // 0x150a10: 0xac60d580  sw          $zero, -0x2A80($v1)
    ctx->pc = 0x150a10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ED580u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ED580u, _value); } while (0);
    // 0x150a14: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x150a14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x150a18: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x150a18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x150a1c: 0xac80d6c0  sw          $zero, -0x2940($a0)
    ctx->pc = 0x150a1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ED6C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ED6C0u, _value); } while (0);
    // 0x150a20: 0xac60d800  sw          $zero, -0x2800($v1)
    ctx->pc = 0x150a20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ED800u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ED800u, _value); } while (0);
    // 0x150a24: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x150a24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x150a28: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x150a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x150a2c: 0xac80d940  sw          $zero, -0x26C0($a0)
    ctx->pc = 0x150a2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ED940u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ED940u, _value); } while (0);
    // 0x150a30: 0xac60da80  sw          $zero, -0x2580($v1)
    ctx->pc = 0x150a30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EDA80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDA80u, _value); } while (0);
    // 0x150a34: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x150a34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x150a38: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x150a38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x150a3c: 0xac80dbc0  sw          $zero, -0x2440($a0)
    ctx->pc = 0x150a3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EDBC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDBC0u, _value); } while (0);
    // 0x150a40: 0xac60dd00  sw          $zero, -0x2300($v1)
    ctx->pc = 0x150a40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EDD00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD00u, _value); } while (0);
    // 0x150a44: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x150a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x150a48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x150a48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x150a4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x150a4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x150a50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x150a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x150a54: 0x3e00008  jr          $ra
    ctx->pc = 0x150A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A54u;
        // 0x150a58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150A5Cu;
    // 0x150a5c: 0x0  nop
    ctx->pc = 0x150a5cu;
    // NOP
    ctx->pc = 0x150a60u;
}
