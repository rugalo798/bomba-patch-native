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

// Function: sub_001DD1E0
// Address: 0x1dd1e0 - 0x1dd2f0
void sub_001DD1E0_0x1dd1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD1E0_0x1dd1e0");
#endif

    switch (ctx->pc) {
        case 0x1dd20cu: goto label_1dd20c;
        case 0x1dd214u: goto label_1dd214;
        case 0x1dd230u: goto label_1dd230;
        case 0x1dd24cu: goto label_1dd24c;
        case 0x1dd254u: goto label_1dd254;
        case 0x1dd25cu: goto label_1dd25c;
        case 0x1dd264u: goto label_1dd264;
        case 0x1dd298u: goto label_1dd298;
        case 0x1dd2a8u: goto label_1dd2a8;
        case 0x1dd2bcu: goto label_1dd2bc;
        case 0x1dd2ccu: goto label_1dd2cc;
        default: break;
    }

    ctx->pc = 0x1dd1e0u;

    // 0x1dd1e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dd1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dd1e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1dd1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1dd1e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dd1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dd1ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dd1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dd1f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1dd1f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd1f4: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1DD1F4u;
    {
        const bool branch_taken_0x1dd1f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD1F4u;
        // 0x1dd1f8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd1f4) {
            ctx->pc = 0x1DD24Cu;
            goto label_1dd24c;
        }
    }
    ctx->pc = 0x1DD1FCu;
    // 0x1dd1fc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dd1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dd200: 0x8c52abb0  lw          $s2, -0x5450($v0)
    ctx->pc = 0x1dd200u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x50ABB0u));
    // 0x1dd204: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x1DD204u;
    {
        const bool branch_taken_0x1dd204 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD204u;
        // 0x1dd208: 0x8e30000c  lw          $s0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd204) {
            ctx->pc = 0x1DD254u;
            goto label_1dd254;
        }
    }
    ctx->pc = 0x1DD20Cu;
label_1dd20c:
    // 0x1dd20c: 0xc050240  jal         func_140900
    ctx->pc = 0x1DD20Cu;
    SET_GPR_U32(ctx, 31, 0x1DD214u);
    ctx->pc = 0x1DD210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD20Cu;
    // 0x1dd210: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x1DD20Cu, 0x1DD214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD214u;
label_1dd214:
    // 0x1dd214: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DD214u;
    {
        const bool branch_taken_0x1dd214 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dd214) {
            ctx->pc = 0x1DD230u;
            goto label_1dd230;
        }
    }
    ctx->pc = 0x1DD21Cu;
    // 0x1dd21c: 0x8e520004  lw          $s2, 0x4($s2)
    ctx->pc = 0x1dd21cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1dd220: 0x0  nop
    ctx->pc = 0x1dd220u;
    // NOP
    // 0x1dd224: 0x1640fff9  bnez        $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DD224u;
    {
        const bool branch_taken_0x1dd224 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd224) {
            ctx->pc = 0x1DD20Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd20c;
        }
    }
    ctx->pc = 0x1DD22Cu;
    // 0x1dd22c: 0x0  nop
    ctx->pc = 0x1dd22cu;
    // NOP
label_1dd230:
    // 0x1dd230: 0x5240000a  beql        $s2, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1DD230u;
    {
        const bool branch_taken_0x1dd230 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd230) {
            ctx->pc = 0x1DD234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD230u;
            // 0x1dd234: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD25Cu;
            goto label_1dd25c;
        }
    }
    ctx->pc = 0x1DD238u;
    // 0x1dd238: 0x92430018  lbu         $v1, 0x18($s2)
    ctx->pc = 0x1dd238u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1dd23c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dd23cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd240: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1dd240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1dd244: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1DD244u;
    {
        const bool branch_taken_0x1dd244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD244u;
        // 0x1dd248: 0xa2430018  sb          $v1, 0x18($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 24), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd244) {
            ctx->pc = 0x1DD2CCu;
            goto label_1dd2cc;
        }
    }
    ctx->pc = 0x1DD24Cu;
label_1dd24c:
    // 0x1dd24c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1DD24Cu;
    {
        const bool branch_taken_0x1dd24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD24Cu;
        // 0x1dd250: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd24c) {
            ctx->pc = 0x1DD2CCu;
            goto label_1dd2cc;
        }
    }
    ctx->pc = 0x1DD254u;
label_1dd254:
    // 0x1dd254: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1DD254u;
    {
        const bool branch_taken_0x1dd254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD254u;
        // 0x1dd258: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd254) {
            ctx->pc = 0x1DD230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd230;
        }
    }
    ctx->pc = 0x1DD25Cu;
label_1dd25c:
    // 0x1dd25c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1DD25Cu;
    SET_GPR_U32(ctx, 31, 0x1DD264u);
    ctx->pc = 0x1DD260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD25Cu;
    // 0x1dd260: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1DD25Cu, 0x1DD264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD264u;
label_1dd264:
    // 0x1dd264: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x1dd264u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x1dd268: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dd268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd26c: 0xa0400019  sb          $zero, 0x19($v0)
    ctx->pc = 0x1dd26cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dd270: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dd270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dd274: 0x8c42abb0  lw          $v0, -0x5450($v0)
    ctx->pc = 0x1dd274u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50ABB0u));
    // 0x1dd278: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DD278u;
    {
        const bool branch_taken_0x1dd278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd278) {
            ctx->pc = 0x1DD2BCu;
            goto label_1dd2bc;
        }
    }
    ctx->pc = 0x1DD280u;
    // 0x1dd280: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dd280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dd284: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dd284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dd288: 0x8c63abb4  lw          $v1, -0x544C($v1)
    ctx->pc = 0x1dd288u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50ABB4u));
    // 0x1dd28c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1dd28cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1dd290: 0x8c42abb4  lw          $v0, -0x544C($v0)
    ctx->pc = 0x1dd290u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50ABB4u));
    // 0x1dd294: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x1dd294u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_1dd298:
    // 0x1dd298: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dd298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dd29c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1dd29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd2a0: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1DD2A0u;
    SET_GPR_U32(ctx, 31, 0x1DD2A8u);
    ctx->pc = 0x1DD2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD2A0u;
    // 0x1dd2a4: 0xac50abb4  sw          $s0, -0x544C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294945716), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1DD2A0u, 0x1DD2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD2A8u;
label_1dd2a8:
    // 0x1dd2a8: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x1dd2a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1dd2ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1dd2acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd2b0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1dd2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1dd2b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD2B4u;
    {
        const bool branch_taken_0x1dd2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD2B4u;
        // 0x1dd2b8: 0xa2030018  sb          $v1, 0x18($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd2b4) {
            ctx->pc = 0x1DD2CCu;
            goto label_1dd2cc;
        }
    }
    ctx->pc = 0x1DD2BCu;
label_1dd2bc:
    // 0x1dd2bc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dd2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dd2c0: 0xac50abb0  sw          $s0, -0x5450($v0)
    ctx->pc = 0x1dd2c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x50ABB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50ABB0u, _value); } while (0);
    // 0x1dd2c4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1DD2C4u;
    {
        const bool branch_taken_0x1dd2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD2C4u;
        // 0x1dd2c8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd2c4) {
            ctx->pc = 0x1DD298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd298;
        }
    }
    ctx->pc = 0x1DD2CCu;
label_1dd2cc:
    // 0x1dd2cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1dd2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dd2d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dd2d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd2d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dd2d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd2d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dd2d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd2dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD2DCu;
        // 0x1dd2e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD2E4u;
    // 0x1dd2e4: 0x0  nop
    ctx->pc = 0x1dd2e4u;
    // NOP
    // 0x1dd2e8: 0x0  nop
    ctx->pc = 0x1dd2e8u;
    // NOP
    // 0x1dd2ec: 0x0  nop
    ctx->pc = 0x1dd2ecu;
    // NOP
    ctx->pc = 0x1dd2f0u;
}
