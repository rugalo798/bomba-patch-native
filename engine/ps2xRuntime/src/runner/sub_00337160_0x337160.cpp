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

// Function: sub_00337160
// Address: 0x337160 - 0x337310
void sub_00337160_0x337160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00337160_0x337160");
#endif

    switch (ctx->pc) {
        case 0x33717cu: goto label_33717c;
        case 0x33718cu: goto label_33718c;
        case 0x33719cu: goto label_33719c;
        case 0x3371a4u: goto label_3371a4;
        case 0x3371b8u: goto label_3371b8;
        case 0x3371d4u: goto label_3371d4;
        case 0x3371dcu: goto label_3371dc;
        case 0x3371e8u: goto label_3371e8;
        case 0x3371f0u: goto label_3371f0;
        case 0x337208u: goto label_337208;
        case 0x337250u: goto label_337250;
        case 0x3372acu: goto label_3372ac;
        case 0x3372bcu: goto label_3372bc;
        case 0x3372d0u: goto label_3372d0;
        case 0x3372d8u: goto label_3372d8;
        case 0x3372e0u: goto label_3372e0;
        case 0x3372e8u: goto label_3372e8;
        case 0x3372f0u: goto label_3372f0;
        default: break;
    }

    ctx->pc = 0x337160u;

    // 0x337160: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x337160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x337164: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x337164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x337168: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x337168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33716c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33716cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x337170: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x337170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337174: 0xc2e9158  jal         func_BA4560
    ctx->pc = 0x337174u;
    SET_GPR_U32(ctx, 31, 0x33717Cu);
    ctx->pc = 0x337178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337174u;
    // 0x337178: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4560u, 0x337174u, 0x33717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33717Cu;
label_33717c:
    // 0x33717c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x33717Cu;
    {
        const bool branch_taken_0x33717c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33717c) {
            ctx->pc = 0x337180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33717Cu;
            // 0x337180: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33719Cu;
            goto label_33719c;
        }
    }
    ctx->pc = 0x337184u;
    // 0x337184: 0xc2fb2a8  jal         func_BECAA0
    ctx->pc = 0x337184u;
    SET_GPR_U32(ctx, 31, 0x33718Cu);
    ctx->pc = 0xBECAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECAA0u, 0x337184u, 0x33718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33718Cu;
label_33718c:
    // 0x33718c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x33718Cu;
    {
        const bool branch_taken_0x33718c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33718c) {
            ctx->pc = 0x337190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33718Cu;
            // 0x337190: 0x27a4003f  addiu       $a0, $sp, 0x3F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3371D4u;
            goto label_3371d4;
        }
    }
    ctx->pc = 0x337194u;
    // 0x337194: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x337194u;
    {
        const bool branch_taken_0x337194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337194u;
        // 0x337198: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337194) {
            ctx->pc = 0x337274u;
            goto label_337274;
        }
    }
    ctx->pc = 0x33719Cu;
label_33719c:
    // 0x33719c: 0xc31130c  jal         func_C44C30
    ctx->pc = 0x33719Cu;
    SET_GPR_U32(ctx, 31, 0x3371A4u);
    ctx->pc = 0xC44C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC44C30u, 0x33719Cu, 0x3371A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3371A4u;
label_3371a4:
    // 0x3371a4: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x3371A4u;
    {
        const bool branch_taken_0x3371a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3371a4) {
            ctx->pc = 0x3371A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3371A4u;
            // 0x3371a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3371E8u;
            goto label_3371e8;
        }
    }
    ctx->pc = 0x3371ACu;
    // 0x3371ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3371acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3371b0: 0xa3a0003f  sb          $zero, 0x3F($sp)
    ctx->pc = 0x3371b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 0));
    // 0x3371b4: 0xaf82a1c8  sw          $v0, -0x5E38($gp)
    ctx->pc = 0x3371b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943176), GPR_U32(ctx, 2));
label_3371b8:
    // 0x3371b8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x3371b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x3371bc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x3371bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x3371c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3371c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3371c4: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3371C4u;
    {
        const bool branch_taken_0x3371c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3371c4) {
            ctx->pc = 0x337208u;
            goto label_337208;
        }
    }
    ctx->pc = 0x3371CCu;
    // 0x3371cc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x3371CCu;
    {
        const bool branch_taken_0x3371cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3371D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3371CCu;
        // 0x3371d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3371cc) {
            ctx->pc = 0x337274u;
            goto label_337274;
        }
    }
    ctx->pc = 0x3371D4u;
label_3371d4:
    // 0x3371d4: 0xc0bda04  jal         func_2F6810
    ctx->pc = 0x3371D4u;
    SET_GPR_U32(ctx, 31, 0x3371DCu);
    ctx->pc = 0x2F6810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6810u, 0x3371D4u, 0x3371DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3371DCu;
label_3371dc:
    // 0x3371dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3371dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3371e0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x3371E0u;
    {
        const bool branch_taken_0x3371e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3371E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3371E0u;
        // 0x3371e4: 0xaf82a1c8  sw          $v0, -0x5E38($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3371e0) {
            ctx->pc = 0x3371B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3371b8;
        }
    }
    ctx->pc = 0x3371E8u;
label_3371e8:
    // 0x3371e8: 0xc31130c  jal         func_C44C30
    ctx->pc = 0x3371E8u;
    SET_GPR_U32(ctx, 31, 0x3371F0u);
    ctx->pc = 0xC44C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC44C30u, 0x3371E8u, 0x3371F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3371F0u;
label_3371f0:
    // 0x3371f0: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x3371F0u;
    {
        const bool branch_taken_0x3371f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3371f0) {
            ctx->pc = 0x3371F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3371F0u;
            // 0x3371f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337274u;
            goto label_337274;
        }
    }
    ctx->pc = 0x3371F8u;
    // 0x3371f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3371f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3371fc: 0xa3a2003f  sb          $v0, 0x3F($sp)
    ctx->pc = 0x3371fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
    // 0x337200: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x337200u;
    {
        const bool branch_taken_0x337200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337200u;
        // 0x337204: 0xaf82a1c8  sw          $v0, -0x5E38($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337200) {
            ctx->pc = 0x3371B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3371b8;
        }
    }
    ctx->pc = 0x337208u;
label_337208:
    // 0x337208: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x337208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x33720c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x33720cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x337210: 0x24636550  addiu       $v1, $v1, 0x6550
    ctx->pc = 0x337210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25936));
    // 0x337214: 0x34420028  ori         $v0, $v0, 0x28
    ctx->pc = 0x337214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    // 0x337218: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x337218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x33721c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x33721cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x337220: 0x2783a1c4  addiu       $v1, $gp, -0x5E3C
    ctx->pc = 0x337220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943172));
    // 0x337224: 0x9385a1d0  lbu         $a1, -0x5E30($gp)
    ctx->pc = 0x337224u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943184)));
    // 0x337228: 0x2782a1c5  addiu       $v0, $gp, -0x5E3B
    ctx->pc = 0x337228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943173));
    // 0x33722c: 0x93a4003f  lbu         $a0, 0x3F($sp)
    ctx->pc = 0x33722cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x337230: 0xa385a1d1  sb          $a1, -0x5E2F($gp)
    ctx->pc = 0x337230u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943185), (uint8_t)GPR_U32(ctx, 5));
    // 0x337234: 0xa384a1d0  sb          $a0, -0x5E30($gp)
    ctx->pc = 0x337234u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943184), (uint8_t)GPR_U32(ctx, 4));
    // 0x337238: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x337238u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x33723c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33723cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x337240: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x337240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x337244: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x337244u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x337248: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x337248u;
    SET_GPR_U32(ctx, 31, 0x337250u);
    ctx->pc = 0x33724Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337248u;
    // 0x33724c: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x337248u, 0x337250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337250u;
label_337250:
    // 0x337250: 0x93a5003f  lbu         $a1, 0x3F($sp)
    ctx->pc = 0x337250u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x337254: 0x2784a1c4  addiu       $a0, $gp, -0x5E3C
    ctx->pc = 0x337254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943172));
    // 0x337258: 0x9383a1cc  lbu         $v1, -0x5E34($gp)
    ctx->pc = 0x337258u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943180)));
    // 0x33725c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x33725cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x337260: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x337260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x337264: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x337264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x337268: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x337268u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x33726c: 0xa383a1cc  sb          $v1, -0x5E34($gp)
    ctx->pc = 0x33726cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943180), (uint8_t)GPR_U32(ctx, 3));
    // 0x337270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x337270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_337274:
    // 0x337274: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x337274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x337278: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x337278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33727c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33727cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x337280: 0x3e00008  jr          $ra
    ctx->pc = 0x337280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x337284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337280u;
        // 0x337284: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x337288u;
    // 0x337288: 0x0  nop
    ctx->pc = 0x337288u;
    // NOP
    // 0x33728c: 0x0  nop
    ctx->pc = 0x33728cu;
    // NOP
    // 0x337290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x337290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x337294: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x337294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337298: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x337298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x33729c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33729cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3372a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3372a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3372a4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x3372A4u;
    SET_GPR_U32(ctx, 31, 0x3372ACu);
    ctx->pc = 0x3372A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3372A4u;
    // 0x3372a8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x3372A4u, 0x3372ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3372ACu;
label_3372ac:
    // 0x3372ac: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3372acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3372b0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3372b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3372b4: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3372B4u;
    SET_GPR_U32(ctx, 31, 0x3372BCu);
    ctx->pc = 0x3372B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3372B4u;
    // 0x3372b8: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3372B4u, 0x3372BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3372BCu;
label_3372bc:
    // 0x3372bc: 0xac501008  sw          $s0, 0x1008($v0)
    ctx->pc = 0x3372bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 16));
    // 0x3372c0: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x3372c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x3372c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3372c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3372c8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3372C8u;
    SET_GPR_U32(ctx, 31, 0x3372D0u);
    ctx->pc = 0x3372CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3372C8u;
    // 0x3372cc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3372C8u, 0x3372D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3372D0u;
label_3372d0:
    // 0x3372d0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3372D0u;
    {
        const bool branch_taken_0x3372d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3372d0) {
            ctx->pc = 0x3372D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3372D0u;
            // 0x3372d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3372E8u;
            goto label_3372e8;
        }
    }
    ctx->pc = 0x3372D8u;
label_3372d8:
    // 0x3372d8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3372D8u;
    SET_GPR_U32(ctx, 31, 0x3372E0u);
    ctx->pc = 0x3372DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3372D8u;
    // 0x3372dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3372D8u, 0x3372E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3372E0u;
label_3372e0:
    // 0x3372e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3372E0u;
    {
        const bool branch_taken_0x3372e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3372E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3372E0u;
        // 0x3372e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3372e0) {
            ctx->pc = 0x3372F0u;
            goto label_3372f0;
        }
    }
    ctx->pc = 0x3372E8u;
label_3372e8:
    // 0x3372e8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x3372E8u;
    {
        const bool branch_taken_0x3372e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3372ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3372E8u;
        // 0x3372ec: 0xa382a1c0  sb          $v0, -0x5E40($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943168), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3372e8) {
            ctx->pc = 0x3372D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3372d8;
        }
    }
    ctx->pc = 0x3372F0u;
label_3372f0:
    // 0x3372f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3372f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3372f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3372f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3372f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3372f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3372fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3372FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x337300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3372FCu;
        // 0x337300: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3372FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x337304u;
    // 0x337304: 0x0  nop
    ctx->pc = 0x337304u;
    // NOP
    // 0x337308: 0x0  nop
    ctx->pc = 0x337308u;
    // NOP
    // 0x33730c: 0x0  nop
    ctx->pc = 0x33730cu;
    // NOP
    ctx->pc = 0x337310u;
}
