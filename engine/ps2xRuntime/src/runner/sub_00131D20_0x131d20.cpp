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

// Function: sub_00131D20
// Address: 0x131d20 - 0x131f40
void sub_00131D20_0x131d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131D20_0x131d20");
#endif

    switch (ctx->pc) {
        case 0x131d4cu: goto label_131d4c;
        case 0x131d60u: goto label_131d60;
        case 0x131d74u: goto label_131d74;
        case 0x131d98u: goto label_131d98;
        case 0x131dacu: goto label_131dac;
        case 0x131dd0u: goto label_131dd0;
        case 0x131dd8u: goto label_131dd8;
        case 0x131e1cu: goto label_131e1c;
        case 0x131e24u: goto label_131e24;
        case 0x131e28u: goto label_131e28;
        case 0x131e40u: goto label_131e40;
        case 0x131e50u: goto label_131e50;
        case 0x131e80u: goto label_131e80;
        case 0x131e98u: goto label_131e98;
        case 0x131ed0u: goto label_131ed0;
        case 0x131ee0u: goto label_131ee0;
        case 0x131f1cu: goto label_131f1c;
        case 0x131f2cu: goto label_131f2c;
        default: break;
    }

    ctx->pc = 0x131d20u;

    // 0x131d20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x131d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x131d24: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x131d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x131d28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x131d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x131d2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x131d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x131d30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x131d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x131d34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x131d34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131d38: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x131d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x131d3c: 0x1083007b  beq         $a0, $v1, . + 4 + (0x7B << 2)
    ctx->pc = 0x131D3Cu;
    {
        const bool branch_taken_0x131d3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x131d3c) {
            ctx->pc = 0x131F2Cu;
            goto label_131f2c;
        }
    }
    ctx->pc = 0x131D44u;
    // 0x131d44: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x131d44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x131d48: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x131d48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_131d4c:
    // 0x131d4c: 0x36260980  ori         $a2, $s1, 0x980
    ctx->pc = 0x131d4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2432);
    // 0x131d50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131d54: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x131d54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x131d58: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131D58u;
    SET_GPR_U32(ctx, 31, 0x131D60u);
    ctx->pc = 0x131D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131D58u;
    // 0x131d5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131D58u, 0x131D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131D60u;
label_131d60:
    // 0x131d60: 0x36260a80  ori         $a2, $s1, 0xA80
    ctx->pc = 0x131d60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2688);
    // 0x131d64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131d68: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x131d68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x131d6c: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131D6Cu;
    SET_GPR_U32(ctx, 31, 0x131D74u);
    ctx->pc = 0x131D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131D6Cu;
    // 0x131d70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131D6Cu, 0x131D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131D74u;
label_131d74:
    // 0x131d74: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x131d74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x131d78: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x131d78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x131d7c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x131D7Cu;
    {
        const bool branch_taken_0x131d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x131d7c) {
            ctx->pc = 0x131D4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131d4c;
        }
    }
    ctx->pc = 0x131D84u;
    // 0x131d84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131d88: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x131d88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x131d8c: 0x24060f80  addiu       $a2, $zero, 0xF80
    ctx->pc = 0x131d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3968));
    // 0x131d90: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131D90u;
    SET_GPR_U32(ctx, 31, 0x131D98u);
    ctx->pc = 0x131D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131D90u;
    // 0x131d94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131D90u, 0x131D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131D98u;
label_131d98:
    // 0x131d98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131d9c: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x131d9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x131da0: 0x24061080  addiu       $a2, $zero, 0x1080
    ctx->pc = 0x131da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4224));
    // 0x131da4: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131DA4u;
    SET_GPR_U32(ctx, 31, 0x131DACu);
    ctx->pc = 0x131DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131DA4u;
    // 0x131da8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131DA4u, 0x131DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131DACu;
label_131dac:
    // 0x131dac: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x131dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x131db0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131db4: 0x94510000  lhu         $s1, 0x0($v0)
    ctx->pc = 0x131db4u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)runtime->Load16(rdram, ctx, 0x10000000u));
    // 0x131db8: 0x340580e0  ori         $a1, $zero, 0x80E0
    ctx->pc = 0x131db8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32992);
    // 0x131dbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x131dbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131dc0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x131dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x131dc4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x131dc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131dc8: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131DC8u;
    SET_GPR_U32(ctx, 31, 0x131DD0u);
    ctx->pc = 0x131DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131DC8u;
    // 0x131dcc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131DC8u, 0x131DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131DD0u;
label_131dd0:
    // 0x131dd0: 0x4420031  bltzl       $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x131DD0u;
    {
        const bool branch_taken_0x131dd0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x131dd0) {
            ctx->pc = 0x131DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131DD0u;
            // 0x131dd4: 0x3231ffff  andi        $s1, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x131E98u;
            goto label_131e98;
        }
    }
    ctx->pc = 0x131DD8u;
label_131dd8:
    // 0x131dd8: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x131DD8u;
    {
        const bool branch_taken_0x131dd8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x131dd8) {
            ctx->pc = 0x131DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131DD8u;
            // 0x131ddc: 0xae000050  sw          $zero, 0x50($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x131DF4u;
            goto label_131df4;
        }
    }
    ctx->pc = 0x131DE0u;
    // 0x131de0: 0x21a3c  dsll32      $v1, $v0, 8
    ctx->pc = 0x131de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 8));
    // 0x131de4: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x131de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x131de8: 0x31a3e  dsrl32      $v1, $v1, 8
    ctx->pc = 0x131de8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 8));
    // 0x131dec: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x131decu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x131df0: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x131df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
label_131df4:
    // 0x131df4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x131df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x131df8: 0x8e080058  lw          $t0, 0x58($s0)
    ctx->pc = 0x131df8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x131dfc: 0x94510000  lhu         $s1, 0x0($v0)
    ctx->pc = 0x131dfcu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)runtime->Load16(rdram, ctx, 0x10000000u));
    // 0x131e00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131e04: 0x340580d0  ori         $a1, $zero, 0x80D0
    ctx->pc = 0x131e04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32976);
    // 0x131e08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x131e08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131e0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x131e0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131e10: 0x24094000  addiu       $t1, $zero, 0x4000
    ctx->pc = 0x131e10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x131e14: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131E14u;
    SET_GPR_U32(ctx, 31, 0x131E1Cu);
    ctx->pc = 0x131E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E14u;
    // 0x131e18: 0x240a0800  addiu       $t2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131E14u, 0x131E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E1Cu;
label_131e1c:
    // 0x131e1c: 0x4420030  bltzl       $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x131E1Cu;
    {
        const bool branch_taken_0x131e1c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x131e1c) {
            ctx->pc = 0x131E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131E1Cu;
            // 0x131e20: 0x3231ffff  andi        $s1, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x131EE0u;
            goto label_131ee0;
        }
    }
    ctx->pc = 0x131E24u;
label_131e24:
    // 0x131e24: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x131e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_131e28:
    // 0x131e28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131e2c: 0x94500000  lhu         $s0, 0x0($v0)
    ctx->pc = 0x131e2cu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x131e30: 0x340580f0  ori         $a1, $zero, 0x80F0
    ctx->pc = 0x131e30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33008);
    // 0x131e34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x131e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131e38: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131E38u;
    SET_GPR_U32(ctx, 31, 0x131E40u);
    ctx->pc = 0x131E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E38u;
    // 0x131e3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131E38u, 0x131E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E40u;
label_131e40:
    // 0x131e40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x131e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131e44: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x131E44u;
    {
        const bool branch_taken_0x131e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x131e44) {
            ctx->pc = 0x131E90u;
            goto label_131e90;
        }
    }
    ctx->pc = 0x131E4Cu;
    // 0x131e4c: 0x3210ffff  andi        $s0, $s0, 0xFFFF
    ctx->pc = 0x131e4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_131e50:
    // 0x131e50: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x131e50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x131e54: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x131e54u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x131e58: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x131e58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x131e5c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x131e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x131e60: 0x2861041b  slti        $at, $v1, 0x41B
    ctx->pc = 0x131e60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1051) ? 1 : 0);
    // 0x131e64: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x131E64u;
    {
        const bool branch_taken_0x131e64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x131e64) {
            ctx->pc = 0x131E90u;
            goto label_131e90;
        }
    }
    ctx->pc = 0x131E6Cu;
    // 0x131e6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131e70: 0x340580f0  ori         $a1, $zero, 0x80F0
    ctx->pc = 0x131e70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33008);
    // 0x131e74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x131e74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131e78: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131E78u;
    SET_GPR_U32(ctx, 31, 0x131E80u);
    ctx->pc = 0x131E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E78u;
    // 0x131e7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131E78u, 0x131E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E80u;
label_131e80:
    // 0x131e80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x131e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131e84: 0x1443fff2  bne         $v0, $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x131E84u;
    {
        const bool branch_taken_0x131e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x131e84) {
            ctx->pc = 0x131E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131e50;
        }
    }
    ctx->pc = 0x131E8Cu;
    // 0x131e8c: 0x0  nop
    ctx->pc = 0x131e8cu;
    // NOP
label_131e90:
    // 0x131e90: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x131E90u;
    {
        const bool branch_taken_0x131e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131E90u;
        // 0x131e94: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131e90) {
            ctx->pc = 0x131F30u;
            goto label_131f30;
        }
    }
    ctx->pc = 0x131E98u;
label_131e98:
    // 0x131e98: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x131e98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x131e9c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x131e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x131ea0: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x131ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x131ea4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x131ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x131ea8: 0x2861041b  slti        $at, $v1, 0x41B
    ctx->pc = 0x131ea8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1051) ? 1 : 0);
    // 0x131eac: 0x1020ffca  beqz        $at, . + 4 + (-0x36 << 2)
    ctx->pc = 0x131EACu;
    {
        const bool branch_taken_0x131eac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x131eac) {
            ctx->pc = 0x131DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131dd8;
        }
    }
    ctx->pc = 0x131EB4u;
    // 0x131eb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131eb8: 0x340580e0  ori         $a1, $zero, 0x80E0
    ctx->pc = 0x131eb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32992);
    // 0x131ebc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x131ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131ec0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x131ec0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x131ec4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x131ec4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131ec8: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131EC8u;
    SET_GPR_U32(ctx, 31, 0x131ED0u);
    ctx->pc = 0x131ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131EC8u;
    // 0x131ecc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131EC8u, 0x131ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131ED0u;
label_131ed0:
    // 0x131ed0: 0x440fff1  bltz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x131ED0u;
    {
        const bool branch_taken_0x131ed0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x131ed0) {
            ctx->pc = 0x131E98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131e98;
        }
    }
    ctx->pc = 0x131ED8u;
    // 0x131ed8: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x131ED8u;
    {
        const bool branch_taken_0x131ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131ed8) {
            ctx->pc = 0x131DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131dd8;
        }
    }
    ctx->pc = 0x131EE0u;
label_131ee0:
    // 0x131ee0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x131ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x131ee4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x131ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x131ee8: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x131ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x131eec: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x131eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x131ef0: 0x2841041b  slti        $at, $v0, 0x41B
    ctx->pc = 0x131ef0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1051) ? 1 : 0);
    // 0x131ef4: 0x1020ffcb  beqz        $at, . + 4 + (-0x35 << 2)
    ctx->pc = 0x131EF4u;
    {
        const bool branch_taken_0x131ef4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x131ef4) {
            ctx->pc = 0x131E24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131e24;
        }
    }
    ctx->pc = 0x131EFCu;
    // 0x131efc: 0x8e080058  lw          $t0, 0x58($s0)
    ctx->pc = 0x131efcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x131f00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131f04: 0x340580d0  ori         $a1, $zero, 0x80D0
    ctx->pc = 0x131f04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32976);
    // 0x131f08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x131f08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131f0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x131f0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131f10: 0x24094000  addiu       $t1, $zero, 0x4000
    ctx->pc = 0x131f10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x131f14: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x131F14u;
    SET_GPR_U32(ctx, 31, 0x131F1Cu);
    ctx->pc = 0x131F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131F14u;
    // 0x131f18: 0x240a0800  addiu       $t2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x131F14u, 0x131F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F1Cu;
label_131f1c:
    // 0x131f1c: 0x440fff0  bltz        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x131F1Cu;
    {
        const bool branch_taken_0x131f1c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x131f1c) {
            ctx->pc = 0x131EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131ee0;
        }
    }
    ctx->pc = 0x131F24u;
    // 0x131f24: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x131F24u;
    {
        const bool branch_taken_0x131f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131F24u;
        // 0x131f28: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131f24) {
            ctx->pc = 0x131E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131e28;
        }
    }
    ctx->pc = 0x131F2Cu;
label_131f2c:
    // 0x131f2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x131f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_131f30:
    // 0x131f30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x131f30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x131f34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x131f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131f38: 0x3e00008  jr          $ra
    ctx->pc = 0x131F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131F38u;
        // 0x131f3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131F40u;
}
