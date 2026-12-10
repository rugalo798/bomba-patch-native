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

// Function: sub_0029A0F0
// Address: 0x29a0f0 - 0x29a240
void sub_0029A0F0_0x29a0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029A0F0_0x29a0f0");
#endif

    switch (ctx->pc) {
        case 0x29a134u: goto label_29a134;
        case 0x29a158u: goto label_29a158;
        case 0x29a160u: goto label_29a160;
        case 0x29a178u: goto label_29a178;
        case 0x29a190u: goto label_29a190;
        case 0x29a19cu: goto label_29a19c;
        case 0x29a1a8u: goto label_29a1a8;
        case 0x29a1c8u: goto label_29a1c8;
        case 0x29a1d4u: goto label_29a1d4;
        case 0x29a1e8u: goto label_29a1e8;
        case 0x29a200u: goto label_29a200;
        case 0x29a210u: goto label_29a210;
        case 0x29a220u: goto label_29a220;
        case 0x29a230u: goto label_29a230;
        default: break;
    }

    ctx->pc = 0x29a0f0u;

    // 0x29a0f0: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x29a0f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x29a0f4: 0x30650003  andi        $a1, $v1, 0x3
    ctx->pc = 0x29a0f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x29a0f8: 0x10a00022  beqz        $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x29A0F8u;
    {
        const bool branch_taken_0x29a0f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a0f8) {
            ctx->pc = 0x29A184u;
            goto label_29a184;
        }
    }
    ctx->pc = 0x29A100u;
    // 0x29a100: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x29a100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x29a104: 0x28a10017  slti        $at, $a1, 0x17
    ctx->pc = 0x29a104u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x29a108: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x29A108u;
    {
        const bool branch_taken_0x29a108 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a108) {
            ctx->pc = 0x29A1E8u;
            goto label_29a1e8;
        }
    }
    ctx->pc = 0x29A110u;
    // 0x29a110: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x29a110u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x29a114: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x29A114u;
    {
        const bool branch_taken_0x29a114 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a114) {
            ctx->pc = 0x29A1E8u;
            goto label_29a1e8;
        }
    }
    ctx->pc = 0x29A11Cu;
    // 0x29a11c: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x29a11cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x29a120: 0x5020000d  beql        $at, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x29A120u;
    {
        const bool branch_taken_0x29a120 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a120) {
            ctx->pc = 0x29A124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29A120u;
            // 0x29a124: 0x30650001  andi        $a1, $v1, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29A158u;
            goto label_29a158;
        }
    }
    ctx->pc = 0x29A128u;
    // 0x29a128: 0x30650001  andi        $a1, $v1, 0x1
    ctx->pc = 0x29a128u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x29a12c: 0x54a00026  bnel        $a1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x29A12Cu;
    {
        const bool branch_taken_0x29a12c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x29a12c) {
            ctx->pc = 0x29A130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29A12Cu;
            // 0x29a130: 0x8c850000  lw          $a1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29A1C8u;
            goto label_29a1c8;
        }
    }
    ctx->pc = 0x29A134u;
label_29a134:
    // 0x29a134: 0x30650002  andi        $a1, $v1, 0x2
    ctx->pc = 0x29a134u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29a138: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x29A138u;
    {
        const bool branch_taken_0x29a138 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a138) {
            ctx->pc = 0x29A178u;
            goto label_29a178;
        }
    }
    ctx->pc = 0x29A140u;
    // 0x29a140: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x29a140u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29a144: 0x3c05007f  lui         $a1, 0x7F
    ctx->pc = 0x29a144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)127 << 16));
    // 0x29a148: 0x34a5f000  ori         $a1, $a1, 0xF000
    ctx->pc = 0x29a148u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)61440);
    // 0x29a14c: 0xe52825  or          $a1, $a3, $a1
    ctx->pc = 0x29a14cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x29a150: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x29A150u;
    {
        const bool branch_taken_0x29a150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A150u;
        // 0x29a154: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a150) {
            ctx->pc = 0x29A178u;
            goto label_29a178;
        }
    }
    ctx->pc = 0x29A158u;
label_29a158:
    // 0x29a158: 0x54a0001e  bnel        $a1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x29A158u;
    {
        const bool branch_taken_0x29a158 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x29a158) {
            ctx->pc = 0x29A15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29A158u;
            // 0x29a15c: 0x8c870000  lw          $a3, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29A1D4u;
            goto label_29a1d4;
        }
    }
    ctx->pc = 0x29A160u;
label_29a160:
    // 0x29a160: 0x30650002  andi        $a1, $v1, 0x2
    ctx->pc = 0x29a160u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29a164: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x29A164u;
    {
        const bool branch_taken_0x29a164 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a164) {
            ctx->pc = 0x29A178u;
            goto label_29a178;
        }
    }
    ctx->pc = 0x29A16Cu;
    // 0x29a16c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x29a16cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29a170: 0x34a50ffe  ori         $a1, $a1, 0xFFE
    ctx->pc = 0x29a170u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4094);
    // 0x29a174: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x29a174u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_29a178:
    // 0x29a178: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x29a178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29a17c: 0x34a50001  ori         $a1, $a1, 0x1
    ctx->pc = 0x29a17cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    // 0x29a180: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x29a180u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_29a184:
    // 0x29a184: 0x30650004  andi        $a1, $v1, 0x4
    ctx->pc = 0x29a184u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x29a188: 0x54a0001d  bnel        $a1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x29A188u;
    {
        const bool branch_taken_0x29a188 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x29a188) {
            ctx->pc = 0x29A18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29A188u;
            // 0x29a18c: 0x8c870000  lw          $a3, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29A200u;
            goto label_29a200;
        }
    }
    ctx->pc = 0x29A190u;
label_29a190:
    // 0x29a190: 0x30650008  andi        $a1, $v1, 0x8
    ctx->pc = 0x29a190u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x29a194: 0x54a0001e  bnel        $a1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x29A194u;
    {
        const bool branch_taken_0x29a194 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x29a194) {
            ctx->pc = 0x29A198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29A194u;
            // 0x29a198: 0x8c870000  lw          $a3, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29A210u;
            goto label_29a210;
        }
    }
    ctx->pc = 0x29A19Cu;
label_29a19c:
    // 0x29a19c: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x29a19cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x29a1a0: 0x5460001f  bnel        $v1, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x29A1A0u;
    {
        const bool branch_taken_0x29a1a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29a1a0) {
            ctx->pc = 0x29A1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29A1A0u;
            // 0x29a1a4: 0x8c850000  lw          $a1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29A220u;
            goto label_29a220;
        }
    }
    ctx->pc = 0x29A1A8u;
label_29a1a8:
    // 0x29a1a8: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x29a1a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x29a1ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29a1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29a1b0: 0xa32804  sllv        $a1, $v1, $a1
    ctx->pc = 0x29a1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
    // 0x29a1b4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x29a1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29a1b8: 0xa02827  not         $a1, $a1
    ctx->pc = 0x29a1b8u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 5) | GPR_U64(ctx, 0)));
    // 0x29a1bc: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x29a1bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x29a1c0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x29A1C0u;
    {
        const bool branch_taken_0x29a1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A1C0u;
        // 0x29a1c4: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a1c0) {
            ctx->pc = 0x29A230u;
            goto label_29a230;
        }
    }
    ctx->pc = 0x29A1C8u;
label_29a1c8:
    // 0x29a1c8: 0x34a50ffe  ori         $a1, $a1, 0xFFE
    ctx->pc = 0x29a1c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4094);
    // 0x29a1cc: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x29A1CCu;
    {
        const bool branch_taken_0x29a1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A1CCu;
        // 0x29a1d0: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a1cc) {
            ctx->pc = 0x29A134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29a134;
        }
    }
    ctx->pc = 0x29A1D4u;
label_29a1d4:
    // 0x29a1d4: 0x3c05007f  lui         $a1, 0x7F
    ctx->pc = 0x29a1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)127 << 16));
    // 0x29a1d8: 0x34a5f000  ori         $a1, $a1, 0xF000
    ctx->pc = 0x29a1d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)61440);
    // 0x29a1dc: 0xe52825  or          $a1, $a3, $a1
    ctx->pc = 0x29a1dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x29a1e0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x29A1E0u;
    {
        const bool branch_taken_0x29a1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A1E0u;
        // 0x29a1e4: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a1e0) {
            ctx->pc = 0x29A160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29a160;
        }
    }
    ctx->pc = 0x29A1E8u;
label_29a1e8:
    // 0x29a1e8: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x29a1e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29a1ec: 0x3c05007f  lui         $a1, 0x7F
    ctx->pc = 0x29a1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)127 << 16));
    // 0x29a1f0: 0x34a5fffe  ori         $a1, $a1, 0xFFFE
    ctx->pc = 0x29a1f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65534);
    // 0x29a1f4: 0xe52825  or          $a1, $a3, $a1
    ctx->pc = 0x29a1f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x29a1f8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x29A1F8u;
    {
        const bool branch_taken_0x29a1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A1F8u;
        // 0x29a1fc: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a1f8) {
            ctx->pc = 0x29A178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29a178;
        }
    }
    ctx->pc = 0x29A200u;
label_29a200:
    // 0x29a200: 0x3c050780  lui         $a1, 0x780
    ctx->pc = 0x29a200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1920 << 16));
    // 0x29a204: 0xe52825  or          $a1, $a3, $a1
    ctx->pc = 0x29a204u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x29a208: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x29A208u;
    {
        const bool branch_taken_0x29a208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A208u;
        // 0x29a20c: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a208) {
            ctx->pc = 0x29A190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29a190;
        }
    }
    ctx->pc = 0x29A210u;
label_29a210:
    // 0x29a210: 0x3c050800  lui         $a1, 0x800
    ctx->pc = 0x29a210u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2048 << 16));
    // 0x29a214: 0xe52825  or          $a1, $a3, $a1
    ctx->pc = 0x29a214u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x29a218: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x29A218u;
    {
        const bool branch_taken_0x29a218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A218u;
        // 0x29a21c: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a218) {
            ctx->pc = 0x29A19Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29a19c;
        }
    }
    ctx->pc = 0x29A220u;
label_29a220:
    // 0x29a220: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x29a220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x29a224: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x29a224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x29a228: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x29A228u;
    {
        const bool branch_taken_0x29a228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A228u;
        // 0x29a22c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a228) {
            ctx->pc = 0x29A1A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29a1a8;
        }
    }
    ctx->pc = 0x29A230u;
label_29a230:
    // 0x29a230: 0x3e00008  jr          $ra
    ctx->pc = 0x29A230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A238u;
    // 0x29a238: 0x0  nop
    ctx->pc = 0x29a238u;
    // NOP
    // 0x29a23c: 0x0  nop
    ctx->pc = 0x29a23cu;
    // NOP
    ctx->pc = 0x29a240u;
}
