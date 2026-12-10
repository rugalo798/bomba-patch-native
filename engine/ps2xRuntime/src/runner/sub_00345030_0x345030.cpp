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

// Function: sub_00345030
// Address: 0x345030 - 0x3451b0
void sub_00345030_0x345030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00345030_0x345030");
#endif

    switch (ctx->pc) {
        case 0x34507cu: goto label_34507c;
        case 0x34509cu: goto label_34509c;
        case 0x3450c0u: goto label_3450c0;
        case 0x3450c8u: goto label_3450c8;
        case 0x345100u: goto label_345100;
        case 0x34510cu: goto label_34510c;
        case 0x345144u: goto label_345144;
        case 0x345150u: goto label_345150;
        case 0x345158u: goto label_345158;
        case 0x345164u: goto label_345164;
        case 0x34516cu: goto label_34516c;
        case 0x345178u: goto label_345178;
        case 0x345184u: goto label_345184;
        case 0x345190u: goto label_345190;
        default: break;
    }

    ctx->pc = 0x345030u;

    // 0x345030: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x345030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x345034: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345038: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x345038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x34503c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34503cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x345040: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x345040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x345044: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x345044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x345048: 0x904494e1  lbu         $a0, -0x6B1F($v0)
    ctx->pc = 0x345048u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5F94E1u));
    // 0x34504c: 0x30820022  andi        $v0, $a0, 0x22
    ctx->pc = 0x34504cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)34);
    // 0x345050: 0x30830011  andi        $v1, $a0, 0x11
    ctx->pc = 0x345050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)17);
    // 0x345054: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x345054u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x345058: 0x30820044  andi        $v0, $a0, 0x44
    ctx->pc = 0x345058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)68);
    // 0x34505c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x34505cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x345060: 0x12400042  beqz        $s2, . + 4 + (0x42 << 2)
    ctx->pc = 0x345060u;
    {
        const bool branch_taken_0x345060 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x345064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345060u;
        // 0x345064: 0x307100ff  andi        $s1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x345060) {
            ctx->pc = 0x34516Cu;
            goto label_34516c;
        }
    }
    ctx->pc = 0x345068u;
    // 0x345068: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x34506c: 0x904293f2  lbu         $v0, -0x6C0E($v0)
    ctx->pc = 0x34506cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F93F2u));
    // 0x345070: 0x50400039  beql        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x345070u;
    {
        const bool branch_taken_0x345070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345070) {
            ctx->pc = 0x345074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345070u;
            // 0x345074: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345158u;
            goto label_345158;
        }
    }
    ctx->pc = 0x345078u;
    // 0x345078: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x345078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_34507c:
    // 0x34507c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x34507cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x345080: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345084: 0x308300f0  andi        $v1, $a0, 0xF0
    ctx->pc = 0x345084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
    // 0x345088: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x345088u;
    {
        const bool branch_taken_0x345088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345088u;
        // 0x34508c: 0xa04593f2  sb          $a1, -0x6C0E($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294939634), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345088) {
            ctx->pc = 0x34509Cu;
            goto label_34509c;
        }
    }
    ctx->pc = 0x345090u;
    // 0x345090: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345094: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x345094u;
    {
        const bool branch_taken_0x345094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345094u;
        // 0x345098: 0xa0459485  sb          $a1, -0x6B7B($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294939781), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345094) {
            ctx->pc = 0x3450A4u;
            goto label_3450a4;
        }
    }
    ctx->pc = 0x34509Cu;
label_34509c:
    // 0x34509c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x34509cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3450a0: 0xa0409485  sb          $zero, -0x6B7B($v0)
    ctx->pc = 0x3450a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5F9485u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5F9485u, _value); } while (0);
label_3450a4:
    // 0x3450a4: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x3450a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x3450a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3450A8u;
    {
        const bool branch_taken_0x3450a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3450a8) {
            ctx->pc = 0x3450C0u;
            goto label_3450c0;
        }
    }
    ctx->pc = 0x3450B0u;
    // 0x3450b0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x3450b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3450b4: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3450b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3450b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3450B8u;
    {
        const bool branch_taken_0x3450b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3450BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3450B8u;
        // 0x3450bc: 0xa0439484  sb          $v1, -0x6B7C($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294939780), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3450b8) {
            ctx->pc = 0x3450C8u;
            goto label_3450c8;
        }
    }
    ctx->pc = 0x3450C0u;
label_3450c0:
    // 0x3450c0: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3450c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3450c4: 0xa0409484  sb          $zero, -0x6B7C($v0)
    ctx->pc = 0x3450c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5F9484u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5F9484u, _value); } while (0);
label_3450c8:
    // 0x3450c8: 0x1220002b  beqz        $s1, . + 4 + (0x2B << 2)
    ctx->pc = 0x3450C8u;
    {
        const bool branch_taken_0x3450c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3450c8) {
            ctx->pc = 0x345178u;
            goto label_345178;
        }
    }
    ctx->pc = 0x3450D0u;
    // 0x3450d0: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3450d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3450d4: 0x904293f1  lbu         $v0, -0x6C0F($v0)
    ctx->pc = 0x3450d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F93F1u));
    // 0x3450d8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3450D8u;
    {
        const bool branch_taken_0x3450d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3450d8) {
            ctx->pc = 0x345100u;
            goto label_345100;
        }
    }
    ctx->pc = 0x3450E0u;
    // 0x3450e0: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3450e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3450e4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x3450e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3450e8: 0x904393f2  lbu         $v1, -0x6C0E($v0)
    ctx->pc = 0x3450e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5F93F2u));
    // 0x3450ec: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x3450ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x3450f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3450f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3450f4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3450f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3450f8: 0xc0d1660  jal         func_345980
    ctx->pc = 0x3450F8u;
    SET_GPR_U32(ctx, 31, 0x345100u);
    ctx->pc = 0x3450FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3450F8u;
    // 0x3450fc: 0x43200a  movz        $a0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345980u, 0x3450F8u, 0x345100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345100u;
label_345100:
    // 0x345100: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x345100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x345104: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345108: 0xa04393f1  sb          $v1, -0x6C0F($v0)
    ctx->pc = 0x345108u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5F93F1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5F93F1u, _value); } while (0);
label_34510c:
    // 0x34510c: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x34510Cu;
    {
        const bool branch_taken_0x34510c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x34510c) {
            ctx->pc = 0x345184u;
            goto label_345184;
        }
    }
    ctx->pc = 0x345114u;
    // 0x345114: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345118: 0x904293f0  lbu         $v0, -0x6C10($v0)
    ctx->pc = 0x345118u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F93F0u));
    // 0x34511c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x34511Cu;
    {
        const bool branch_taken_0x34511c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34511c) {
            ctx->pc = 0x345144u;
            goto label_345144;
        }
    }
    ctx->pc = 0x345124u;
    // 0x345124: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345128: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x345128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34512c: 0x904393f2  lbu         $v1, -0x6C0E($v0)
    ctx->pc = 0x34512cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5F93F2u));
    // 0x345130: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x345130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x345134: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x345134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345138: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x345138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x34513c: 0xc0d1660  jal         func_345980
    ctx->pc = 0x34513Cu;
    SET_GPR_U32(ctx, 31, 0x345144u);
    ctx->pc = 0x345140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34513Cu;
    // 0x345140: 0x43200a  movz        $a0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345980u, 0x34513Cu, 0x345144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345144u;
label_345144:
    // 0x345144: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x345144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x345148: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x34514c: 0xa04393f0  sb          $v1, -0x6C10($v0)
    ctx->pc = 0x34514cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5F93F0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5F93F0u, _value); } while (0);
label_345150:
    // 0x345150: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x345150u;
    {
        const bool branch_taken_0x345150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345150u;
        // 0x345154: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345150) {
            ctx->pc = 0x345190u;
            goto label_345190;
        }
    }
    ctx->pc = 0x345158u;
label_345158:
    // 0x345158: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x345158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x34515c: 0xc0d1660  jal         func_345980
    ctx->pc = 0x34515Cu;
    SET_GPR_U32(ctx, 31, 0x345164u);
    ctx->pc = 0x345160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34515Cu;
    // 0x345160: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345980u, 0x34515Cu, 0x345164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345164u;
label_345164:
    // 0x345164: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x345164u;
    {
        const bool branch_taken_0x345164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345164u;
        // 0x345168: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x345164) {
            ctx->pc = 0x34507Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34507c;
        }
    }
    ctx->pc = 0x34516Cu;
label_34516c:
    // 0x34516c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x34516cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345170: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x345170u;
    {
        const bool branch_taken_0x345170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345170u;
        // 0x345174: 0xa04093f2  sb          $zero, -0x6C0E($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294939634), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345170) {
            ctx->pc = 0x3450C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3450c8;
        }
    }
    ctx->pc = 0x345178u;
label_345178:
    // 0x345178: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x34517c: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x34517Cu;
    {
        const bool branch_taken_0x34517c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34517Cu;
        // 0x345180: 0xa04093f1  sb          $zero, -0x6C0F($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294939633), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34517c) {
            ctx->pc = 0x34510Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34510c;
        }
    }
    ctx->pc = 0x345184u;
label_345184:
    // 0x345184: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x345184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x345188: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x345188u;
    {
        const bool branch_taken_0x345188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345188u;
        // 0x34518c: 0xa04093f0  sb          $zero, -0x6C10($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294939632), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345188) {
            ctx->pc = 0x345150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_345150;
        }
    }
    ctx->pc = 0x345190u;
label_345190:
    // 0x345190: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x345190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x345194: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x345194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x345198: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x345198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34519c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34519cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3451a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3451A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3451A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3451A0u;
        // 0x3451a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3451A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3451A8u;
    // 0x3451a8: 0x0  nop
    ctx->pc = 0x3451a8u;
    // NOP
    // 0x3451ac: 0x0  nop
    ctx->pc = 0x3451acu;
    // NOP
    ctx->pc = 0x3451b0u;
}
