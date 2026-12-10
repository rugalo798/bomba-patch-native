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

// Function: sub_00176100
// Address: 0x176100 - 0x1762e0
void sub_00176100_0x176100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176100_0x176100");
#endif

    switch (ctx->pc) {
        case 0x176138u: goto label_176138;
        case 0x176144u: goto label_176144;
        case 0x17614cu: goto label_17614c;
        case 0x176158u: goto label_176158;
        case 0x176160u: goto label_176160;
        case 0x176188u: goto label_176188;
        case 0x176194u: goto label_176194;
        case 0x17619cu: goto label_17619c;
        case 0x1761bcu: goto label_1761bc;
        case 0x1761d0u: goto label_1761d0;
        case 0x1761d8u: goto label_1761d8;
        case 0x1761f0u: goto label_1761f0;
        case 0x1761f8u: goto label_1761f8;
        case 0x176210u: goto label_176210;
        case 0x176218u: goto label_176218;
        case 0x176224u: goto label_176224;
        case 0x176230u: goto label_176230;
        case 0x176238u: goto label_176238;
        case 0x176240u: goto label_176240;
        case 0x176258u: goto label_176258;
        case 0x176264u: goto label_176264;
        case 0x17626cu: goto label_17626c;
        case 0x176284u: goto label_176284;
        case 0x176290u: goto label_176290;
        case 0x176298u: goto label_176298;
        case 0x1762b0u: goto label_1762b0;
        case 0x1762bcu: goto label_1762bc;
        case 0x1762d0u: goto label_1762d0;
        default: break;
    }

    ctx->pc = 0x176100u;

    // 0x176100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x176100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x176104: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x176104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x176108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x176108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17610c: 0x8c630a6c  lw          $v1, 0xA6C($v1)
    ctx->pc = 0x17610cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A6Cu));
    // 0x176110: 0x2c61000f  sltiu       $at, $v1, 0xF
    ctx->pc = 0x176110u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x176114: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x176114u;
    {
        const bool branch_taken_0x176114 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x176114) {
            ctx->pc = 0x176138u;
            goto label_176138;
        }
    }
    ctx->pc = 0x17611Cu;
    // 0x17611c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17611cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x176120: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x176120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x176124: 0x2484eab0  addiu       $a0, $a0, -0x1550
    ctx->pc = 0x176124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961840));
    // 0x176128: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x176128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17612c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x17612cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x176130: 0x600008  jr          $v1
    ctx->pc = 0x176130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x176138u: goto label_176138;
            case 0x176144u: goto label_176144;
            case 0x176160u: goto label_176160;
            case 0x17619Cu: goto label_17619c;
            case 0x1761D8u: goto label_1761d8;
            case 0x1761F8u: goto label_1761f8;
            case 0x176218u: goto label_176218;
            case 0x176224u: goto label_176224;
            case 0x176238u: goto label_176238;
            case 0x176264u: goto label_176264;
            case 0x176290u: goto label_176290;
            case 0x1762BCu: goto label_1762bc;
            case 0x1762D0u: goto label_1762d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176130u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x176138u;
label_176138:
    // 0x176138: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x176138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x17613c: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x17613Cu;
    {
        const bool branch_taken_0x17613c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17613Cu;
        // 0x176140: 0xac600a68  sw          $zero, 0xA68($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2664), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17613c) {
            ctx->pc = 0x1762D0u;
            goto label_1762d0;
        }
    }
    ctx->pc = 0x176144u;
label_176144:
    // 0x176144: 0xc0a3ae4  jal         func_28EB90
    ctx->pc = 0x176144u;
    SET_GPR_U32(ctx, 31, 0x17614Cu);
    ctx->pc = 0x176148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176144u;
    // 0x176148: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB90u, 0x176144u, 0x17614Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17614Cu;
label_17614c:
    // 0x17614c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x17614cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176150: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x176150u;
    SET_GPR_U32(ctx, 31, 0x176158u);
    ctx->pc = 0x176154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176150u;
    // 0x176154: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x176150u, 0x176158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176158u;
label_176158:
    // 0x176158: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x176158u;
    {
        const bool branch_taken_0x176158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176158u;
        // 0x17615c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176158) {
            ctx->pc = 0x1762D4u;
            goto label_1762d4;
        }
    }
    ctx->pc = 0x176160u;
label_176160:
    // 0x176160: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x176160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x176164: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x176164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x176168: 0xa06015b7  sb          $zero, 0x15B7($v1)
    ctx->pc = 0x176168u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B7u, _value); } while (0);
    // 0x17616c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x17616cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176170: 0xa04015b6  sb          $zero, 0x15B6($v0)
    ctx->pc = 0x176170u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B6u, _value); } while (0);
    // 0x176174: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x176174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176178: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x176178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x17617c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x17617cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x176180: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x176180u;
    SET_GPR_U32(ctx, 31, 0x176188u);
    ctx->pc = 0x176184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176180u;
    // 0x176184: 0xa04315b4  sb          $v1, 0x15B4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5556), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x176180u, 0x176188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176188u;
label_176188:
    // 0x176188: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x176188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17618c: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x17618Cu;
    SET_GPR_U32(ctx, 31, 0x176194u);
    ctx->pc = 0x176190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17618Cu;
    // 0x176190: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x17618Cu, 0x176194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176194u;
label_176194:
    // 0x176194: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x176194u;
    {
        const bool branch_taken_0x176194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x176194) {
            ctx->pc = 0x1762D0u;
            goto label_1762d0;
        }
    }
    ctx->pc = 0x17619Cu;
label_17619c:
    // 0x17619c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x17619cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1761a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1761a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1761a4: 0xa04015b7  sb          $zero, 0x15B7($v0)
    ctx->pc = 0x1761a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715B7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B7u, _value); } while (0);
    // 0x1761a8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1761a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1761ac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1761acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1761b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1761b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1761b4: 0xc08c4c4  jal         func_231310
    ctx->pc = 0x1761B4u;
    SET_GPR_U32(ctx, 31, 0x1761BCu);
    ctx->pc = 0x1761B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1761B4u;
    // 0x1761b8: 0xa04315b6  sb          $v1, 0x15B6($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5558), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231310u, 0x1761B4u, 0x1761BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1761BCu;
label_1761bc:
    // 0x1761bc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1761bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1761c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1761c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1761c4: 0xa3829d3c  sb          $v0, -0x62C4($gp)
    ctx->pc = 0x1761c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 2));
    // 0x1761c8: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x1761C8u;
    SET_GPR_U32(ctx, 31, 0x1761D0u);
    ctx->pc = 0x1761CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1761C8u;
    // 0x1761cc: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x1761C8u, 0x1761D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1761D0u;
label_1761d0:
    // 0x1761d0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1761D0u;
    {
        const bool branch_taken_0x1761d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1761d0) {
            ctx->pc = 0x1762D0u;
            goto label_1762d0;
        }
    }
    ctx->pc = 0x1761D8u;
label_1761d8:
    // 0x1761d8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1761d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1761dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1761dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1761e0: 0xa0431609  sb          $v1, 0x1609($v0)
    ctx->pc = 0x1761e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571609u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571609u, _value); } while (0);
    // 0x1761e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1761e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1761e8: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x1761E8u;
    SET_GPR_U32(ctx, 31, 0x1761F0u);
    ctx->pc = 0x1761ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1761E8u;
    // 0x1761ec: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x1761E8u, 0x1761F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1761F0u;
label_1761f0:
    // 0x1761f0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1761F0u;
    {
        const bool branch_taken_0x1761f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1761f0) {
            ctx->pc = 0x1762D0u;
            goto label_1762d0;
        }
    }
    ctx->pc = 0x1761F8u;
label_1761f8:
    // 0x1761f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1761f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1761fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1761fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x176200: 0xa0431609  sb          $v1, 0x1609($v0)
    ctx->pc = 0x176200u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571609u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571609u, _value); } while (0);
    // 0x176204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x176204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176208: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x176208u;
    SET_GPR_U32(ctx, 31, 0x176210u);
    ctx->pc = 0x17620Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176208u;
    // 0x17620c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x176208u, 0x176210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176210u;
label_176210:
    // 0x176210: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x176210u;
    {
        const bool branch_taken_0x176210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x176210) {
            ctx->pc = 0x1762D0u;
            goto label_1762d0;
        }
    }
    ctx->pc = 0x176218u;
label_176218:
    // 0x176218: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x176218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x17621c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x17621Cu;
    {
        const bool branch_taken_0x17621c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17621Cu;
        // 0x176220: 0xac600a68  sw          $zero, 0xA68($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2664), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17621c) {
            ctx->pc = 0x1762D0u;
            goto label_1762d0;
        }
    }
    ctx->pc = 0x176224u;
label_176224:
    // 0x176224: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x176224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176228: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x176228u;
    SET_GPR_U32(ctx, 31, 0x176230u);
    ctx->pc = 0x17622Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176228u;
    // 0x17622c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x176228u, 0x176230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176230u;
label_176230:
    // 0x176230: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x176230u;
    {
        const bool branch_taken_0x176230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x176230) {
            ctx->pc = 0x1762D0u;
            goto label_1762d0;
        }
    }
    ctx->pc = 0x176238u;
label_176238:
    // 0x176238: 0xc0b4c74  jal         func_2D31D0
    ctx->pc = 0x176238u;
    SET_GPR_U32(ctx, 31, 0x176240u);
    ctx->pc = 0x2D31D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D31D0u, 0x176238u, 0x176240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176240u;
label_176240:
    // 0x176240: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x176240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176244: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x176244u;
    {
        const bool branch_taken_0x176244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x176244) {
            ctx->pc = 0x1762D0u;
            goto label_1762d0;
        }
    }
    ctx->pc = 0x17624Cu;
    // 0x17624c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x17624cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176250: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x176250u;
    SET_GPR_U32(ctx, 31, 0x176258u);
    ctx->pc = 0x176254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176250u;
    // 0x176254: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x176250u, 0x176258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176258u;
label_176258:
    // 0x176258: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x176258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x17625c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x17625Cu;
    {
        const bool branch_taken_0x17625c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17625Cu;
        // 0x176260: 0xac600a68  sw          $zero, 0xA68($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2664), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17625c) {
            ctx->pc = 0x1762D0u;
            goto label_1762d0;
        }
    }
    ctx->pc = 0x176264u;
label_176264:
    // 0x176264: 0xc0ae810  jal         func_2BA040
    ctx->pc = 0x176264u;
    SET_GPR_U32(ctx, 31, 0x17626Cu);
    ctx->pc = 0x2BA040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA040u, 0x176264u, 0x17626Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17626Cu;
label_17626c:
    // 0x17626c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17626cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176270: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x176270u;
    {
        const bool branch_taken_0x176270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x176270) {
            ctx->pc = 0x1762D0u;
            goto label_1762d0;
        }
    }
    ctx->pc = 0x176278u;
    // 0x176278: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x176278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17627c: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x17627Cu;
    SET_GPR_U32(ctx, 31, 0x176284u);
    ctx->pc = 0x176280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17627Cu;
    // 0x176280: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x17627Cu, 0x176284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176284u;
label_176284:
    // 0x176284: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x176284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x176288: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x176288u;
    {
        const bool branch_taken_0x176288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176288u;
        // 0x17628c: 0xac600a68  sw          $zero, 0xA68($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2664), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176288) {
            ctx->pc = 0x1762D0u;
            goto label_1762d0;
        }
    }
    ctx->pc = 0x176290u;
label_176290:
    // 0x176290: 0xc0ae810  jal         func_2BA040
    ctx->pc = 0x176290u;
    SET_GPR_U32(ctx, 31, 0x176298u);
    ctx->pc = 0x2BA040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA040u, 0x176290u, 0x176298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176298u;
label_176298:
    // 0x176298: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x176298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17629c: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x17629Cu;
    {
        const bool branch_taken_0x17629c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x17629c) {
            ctx->pc = 0x1762D0u;
            goto label_1762d0;
        }
    }
    ctx->pc = 0x1762A4u;
    // 0x1762a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1762a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1762a8: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x1762A8u;
    SET_GPR_U32(ctx, 31, 0x1762B0u);
    ctx->pc = 0x1762ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1762A8u;
    // 0x1762ac: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x1762A8u, 0x1762B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1762B0u;
label_1762b0:
    // 0x1762b0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1762b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1762b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1762B4u;
    {
        const bool branch_taken_0x1762b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1762B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1762B4u;
        // 0x1762b8: 0xac600a68  sw          $zero, 0xA68($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2664), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1762b4) {
            ctx->pc = 0x1762D0u;
            goto label_1762d0;
        }
    }
    ctx->pc = 0x1762BCu;
label_1762bc:
    // 0x1762bc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1762bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1762c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1762c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1762c4: 0xac400a68  sw          $zero, 0xA68($v0)
    ctx->pc = 0x1762c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A68u, _value); } while (0);
    // 0x1762c8: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x1762C8u;
    SET_GPR_U32(ctx, 31, 0x1762D0u);
    ctx->pc = 0x1762CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1762C8u;
    // 0x1762cc: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x1762C8u, 0x1762D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1762D0u;
label_1762d0:
    // 0x1762d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1762d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1762d4:
    // 0x1762d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1762D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1762D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1762D4u;
        // 0x1762d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1762D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1762DCu;
    // 0x1762dc: 0x0  nop
    ctx->pc = 0x1762dcu;
    // NOP
    ctx->pc = 0x1762e0u;
}
