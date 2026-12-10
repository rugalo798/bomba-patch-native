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

// Function: sub_001F01A0
// Address: 0x1f01a0 - 0x1f0550
void sub_001F01A0_0x1f01a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F01A0_0x1f01a0");
#endif

    switch (ctx->pc) {
        case 0x1f0224u: goto label_1f0224;
        case 0x1f022cu: goto label_1f022c;
        case 0x1f027cu: goto label_1f027c;
        case 0x1f02bcu: goto label_1f02bc;
        case 0x1f02f8u: goto label_1f02f8;
        case 0x1f030cu: goto label_1f030c;
        case 0x1f0320u: goto label_1f0320;
        case 0x1f0344u: goto label_1f0344;
        case 0x1f034cu: goto label_1f034c;
        case 0x1f0394u: goto label_1f0394;
        case 0x1f03a8u: goto label_1f03a8;
        case 0x1f03ccu: goto label_1f03cc;
        case 0x1f03d4u: goto label_1f03d4;
        case 0x1f03dcu: goto label_1f03dc;
        case 0x1f0414u: goto label_1f0414;
        case 0x1f0438u: goto label_1f0438;
        case 0x1f0470u: goto label_1f0470;
        case 0x1f0478u: goto label_1f0478;
        case 0x1f04a8u: goto label_1f04a8;
        case 0x1f04b0u: goto label_1f04b0;
        case 0x1f04d8u: goto label_1f04d8;
        case 0x1f0504u: goto label_1f0504;
        case 0x1f0528u: goto label_1f0528;
        default: break;
    }

    ctx->pc = 0x1f01a0u;

    // 0x1f01a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f01a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f01a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f01a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f01a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f01a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f01ac: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1f01acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f01b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f01b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f01b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f01b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f01b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f01b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f01bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f01bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f01c0: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x1f01c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x1f01c4: 0x1083005f  beq         $a0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x1F01C4u;
    {
        const bool branch_taken_0x1f01c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f01c4) {
            ctx->pc = 0x1F0344u;
            goto label_1f0344;
        }
    }
    ctx->pc = 0x1F01CCu;
    // 0x1f01cc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1f01ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f01d0: 0x1082003a  beq         $a0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1F01D0u;
    {
        const bool branch_taken_0x1f01d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f01d0) {
            ctx->pc = 0x1F02BCu;
            goto label_1f02bc;
        }
    }
    ctx->pc = 0x1F01D8u;
    // 0x1f01d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1f01d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f01dc: 0x10820037  beq         $a0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1F01DCu;
    {
        const bool branch_taken_0x1f01dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f01dc) {
            ctx->pc = 0x1F02BCu;
            goto label_1f02bc;
        }
    }
    ctx->pc = 0x1F01E4u;
    // 0x1f01e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f01e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f01e8: 0x10820034  beq         $a0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1F01E8u;
    {
        const bool branch_taken_0x1f01e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f01e8) {
            ctx->pc = 0x1F02BCu;
            goto label_1f02bc;
        }
    }
    ctx->pc = 0x1F01F0u;
    // 0x1f01f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f01f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f01f4: 0x10820031  beq         $a0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1F01F4u;
    {
        const bool branch_taken_0x1f01f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f01f4) {
            ctx->pc = 0x1F02BCu;
            goto label_1f02bc;
        }
    }
    ctx->pc = 0x1F01FCu;
    // 0x1f01fc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1f01fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f0200: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F0200u;
    {
        const bool branch_taken_0x1f0200 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f0200) {
            ctx->pc = 0x1F0224u;
            goto label_1f0224;
        }
    }
    ctx->pc = 0x1F0208u;
    // 0x1f0208: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1f0208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f020c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F020Cu;
    {
        const bool branch_taken_0x1f020c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f020c) {
            ctx->pc = 0x1F0224u;
            goto label_1f0224;
        }
    }
    ctx->pc = 0x1F0214u;
    // 0x1f0214: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0214u;
    {
        const bool branch_taken_0x1f0214 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0214) {
            ctx->pc = 0x1F0224u;
            goto label_1f0224;
        }
    }
    ctx->pc = 0x1F021Cu;
    // 0x1f021c: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x1F021Cu;
    {
        const bool branch_taken_0x1f021c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F021Cu;
        // 0x1f0220: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f021c) {
            ctx->pc = 0x1F03CCu;
            goto label_1f03cc;
        }
    }
    ctx->pc = 0x1F0224u;
label_1f0224:
    // 0x1f0224: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x1F0224u;
    SET_GPR_U32(ctx, 31, 0x1F022Cu);
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x1F0224u, 0x1F022Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F022Cu;
label_1f022c:
    // 0x1f022c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1f022cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1f0230: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F0230u;
    {
        const bool branch_taken_0x1f0230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0230) {
            ctx->pc = 0x1F0234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0230u;
            // 0x1f0234: 0x90420004  lbu         $v0, 0x4($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F023Cu;
            goto label_1f023c;
        }
    }
    ctx->pc = 0x1F0238u;
    // 0x1f0238: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1f0238u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
label_1f023c:
    // 0x1f023c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f023cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f0240: 0x504000ba  beql        $v0, $zero, . + 4 + (0xBA << 2)
    ctx->pc = 0x1F0240u;
    {
        const bool branch_taken_0x1f0240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0240) {
            ctx->pc = 0x1F0244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0240u;
            // 0x1f0244: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F052Cu;
            goto label_1f052c;
        }
    }
    ctx->pc = 0x1F0248u;
    // 0x1f0248: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1f0248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1f024c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f024cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f0250: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1f0250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1f0254: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1f0254u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f0258: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x1f0258u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f025c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f025cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f0260: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f0260u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f0264: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x1f0264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x1f0268: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1f0268u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f026c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1f026cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1f0270: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1f0270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1f0274: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f0274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0278: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1f0278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f027c:
    // 0x1f027c: 0xa0650015  sb          $a1, 0x15($v1)
    ctx->pc = 0x1f027cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f0280: 0x24c20008  addiu       $v0, $a2, 0x8
    ctx->pc = 0x1f0280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1f0284: 0xa065035d  sb          $a1, 0x35D($v1)
    ctx->pc = 0x1f0284u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 861), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f0288: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x1f0288u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f028c: 0xa06506a5  sb          $a1, 0x6A5($v1)
    ctx->pc = 0x1f028cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1701), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f0290: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1f0290u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1f0294: 0xa06509ed  sb          $a1, 0x9ED($v1)
    ctx->pc = 0x1f0294u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2541), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f0298: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x1f0298u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f029c: 0xa0650d35  sb          $a1, 0xD35($v1)
    ctx->pc = 0x1f029cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3381), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f02a0: 0xa065107d  sb          $a1, 0x107D($v1)
    ctx->pc = 0x1f02a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4221), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f02a4: 0xa06513c5  sb          $a1, 0x13C5($v1)
    ctx->pc = 0x1f02a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5061), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f02a8: 0xa065170d  sb          $a1, 0x170D($v1)
    ctx->pc = 0x1f02a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5901), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f02ac: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1F02ACu;
    {
        const bool branch_taken_0x1f02ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F02B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F02ACu;
        // 0x1f02b0: 0x24631a40  addiu       $v1, $v1, 0x1A40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f02ac) {
            ctx->pc = 0x1F027Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f027c;
        }
    }
    ctx->pc = 0x1F02B4u;
    // 0x1f02b4: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x1F02B4u;
    {
        const bool branch_taken_0x1f02b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F02B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F02B4u;
        // 0x1f02b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f02b4) {
            ctx->pc = 0x1F052Cu;
            goto label_1f052c;
        }
    }
    ctx->pc = 0x1F02BCu;
label_1f02bc:
    // 0x1f02bc: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1f02bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1f02c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f02c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f02c4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x1f02c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1f02c8: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x1f02c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x1f02cc: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x1f02ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f02d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f02d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f02d4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f02d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f02d8: 0x30b00001  andi        $s0, $a1, 0x1
    ctx->pc = 0x1f02d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1f02dc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1f02dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f02e0: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1f02e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1f02e4: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F02E4u;
    {
        const bool branch_taken_0x1f02e4 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1F02E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F02E4u;
        // 0x1f02e8: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f02e4) {
            ctx->pc = 0x1F02F8u;
            goto label_1f02f8;
        }
    }
    ctx->pc = 0x1F02ECu;
    // 0x1f02ec: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F02ECu;
    {
        const bool branch_taken_0x1f02ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f02ec) {
            ctx->pc = 0x1F02F8u;
            goto label_1f02f8;
        }
    }
    ctx->pc = 0x1F02F4u;
    // 0x1f02f4: 0x2610fffe  addiu       $s0, $s0, -0x2
    ctx->pc = 0x1f02f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
label_1f02f8:
    // 0x1f02f8: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x1f02f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x1f02fc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1f02fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1f0300: 0x9044002c  lbu         $a0, 0x2C($v0)
    ctx->pc = 0x1f0300u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1f0304: 0xc087054  jal         func_21C150
    ctx->pc = 0x1F0304u;
    SET_GPR_U32(ctx, 31, 0x1F030Cu);
    ctx->pc = 0x1F0308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0304u;
    // 0x1f0308: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C150u, 0x1F0304u, 0x1F030Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F030Cu;
label_1f030c:
    // 0x1f030c: 0x8f8383b0  lw          $v1, -0x7C50($gp)
    ctx->pc = 0x1f030cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x1f0310: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f0310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0314: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1f0314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1f0318: 0xc087070  jal         func_21C1C0
    ctx->pc = 0x1F0318u;
    SET_GPR_U32(ctx, 31, 0x1F0320u);
    ctx->pc = 0x1F031Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0318u;
    // 0x1f031c: 0x9044002c  lbu         $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C1C0u, 0x1F0318u, 0x1F0320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0320u;
label_1f0320:
    // 0x1f0320: 0xa2420015  sb          $v0, 0x15($s2)
    ctx->pc = 0x1f0320u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 21), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f0324: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1f0324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f0328: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1f0328u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f032c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1f032cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1f0330: 0x2a220020  slti        $v0, $s1, 0x20
    ctx->pc = 0x1f0330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f0334: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1F0334u;
    {
        const bool branch_taken_0x1f0334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0334u;
        // 0x1f0338: 0x26520348  addiu       $s2, $s2, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0334) {
            ctx->pc = 0x1F02F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f02f8;
        }
    }
    ctx->pc = 0x1F033Cu;
    // 0x1f033c: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1F033Cu;
    {
        const bool branch_taken_0x1f033c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F033Cu;
        // 0x1f0340: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f033c) {
            ctx->pc = 0x1F052Cu;
            goto label_1f052c;
        }
    }
    ctx->pc = 0x1F0344u;
label_1f0344:
    // 0x1f0344: 0xc089d18  jal         func_227460
    ctx->pc = 0x1F0344u;
    SET_GPR_U32(ctx, 31, 0x1F034Cu);
    ctx->pc = 0x227460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227460u, 0x1F0344u, 0x1F034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F034Cu;
label_1f034c:
    // 0x1f034c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f034cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f0350: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F0350u;
    {
        const bool branch_taken_0x1f0350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f0350) {
            ctx->pc = 0x1F03D4u;
            goto label_1f03d4;
        }
    }
    ctx->pc = 0x1F0358u;
    // 0x1f0358: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1f0358u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1f035c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f035cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f0360: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x1f0360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1f0364: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x1f0364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x1f0368: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x1f0368u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f036c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f036cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0370: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f0370u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f0374: 0x30b00001  andi        $s0, $a1, 0x1
    ctx->pc = 0x1f0374u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1f0378: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1f0378u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f037c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1f037cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1f0380: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F0380u;
    {
        const bool branch_taken_0x1f0380 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1F0384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0380u;
        // 0x1f0384: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0380) {
            ctx->pc = 0x1F0394u;
            goto label_1f0394;
        }
    }
    ctx->pc = 0x1F0388u;
    // 0x1f0388: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F0388u;
    {
        const bool branch_taken_0x1f0388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0388) {
            ctx->pc = 0x1F0394u;
            goto label_1f0394;
        }
    }
    ctx->pc = 0x1F0390u;
    // 0x1f0390: 0x2610fffe  addiu       $s0, $s0, -0x2
    ctx->pc = 0x1f0390u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
label_1f0394:
    // 0x1f0394: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x1f0394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x1f0398: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1f0398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1f039c: 0x9044002c  lbu         $a0, 0x2C($v0)
    ctx->pc = 0x1f039cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1f03a0: 0xc087070  jal         func_21C1C0
    ctx->pc = 0x1F03A0u;
    SET_GPR_U32(ctx, 31, 0x1F03A8u);
    ctx->pc = 0x1F03A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F03A0u;
    // 0x1f03a4: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C1C0u, 0x1F03A0u, 0x1F03A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F03A8u;
label_1f03a8:
    // 0x1f03a8: 0xa2420015  sb          $v0, 0x15($s2)
    ctx->pc = 0x1f03a8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 21), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f03ac: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1f03acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f03b0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1f03b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f03b4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1f03b4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1f03b8: 0x2a220020  slti        $v0, $s1, 0x20
    ctx->pc = 0x1f03b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f03bc: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1F03BCu;
    {
        const bool branch_taken_0x1f03bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F03C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F03BCu;
        // 0x1f03c0: 0x26520348  addiu       $s2, $s2, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f03bc) {
            ctx->pc = 0x1F0394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0394;
        }
    }
    ctx->pc = 0x1F03C4u;
    // 0x1f03c4: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x1F03C4u;
    {
        const bool branch_taken_0x1f03c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F03C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F03C4u;
        // 0x1f03c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f03c4) {
            ctx->pc = 0x1F052Cu;
            goto label_1f052c;
        }
    }
    ctx->pc = 0x1F03CCu;
label_1f03cc:
    // 0x1f03cc: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1F03CCu;
    {
        const bool branch_taken_0x1f03cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F03D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F03CCu;
        // 0x1f03d0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f03cc) {
            ctx->pc = 0x1F0530u;
            goto label_1f0530;
        }
    }
    ctx->pc = 0x1F03D4u;
label_1f03d4:
    // 0x1f03d4: 0xc096298  jal         func_258A60
    ctx->pc = 0x1F03D4u;
    SET_GPR_U32(ctx, 31, 0x1F03DCu);
    ctx->pc = 0x258A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A60u, 0x1F03D4u, 0x1F03DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F03DCu;
label_1f03dc:
    // 0x1f03dc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1f03dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f03e0: 0x1043003d  beq         $v0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x1F03E0u;
    {
        const bool branch_taken_0x1f03e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f03e0) {
            ctx->pc = 0x1F04D8u;
            goto label_1f04d8;
        }
    }
    ctx->pc = 0x1F03E8u;
    // 0x1f03e8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1f03e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f03ec: 0x1043003a  beq         $v0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x1F03ECu;
    {
        const bool branch_taken_0x1f03ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f03ec) {
            ctx->pc = 0x1F04D8u;
            goto label_1f04d8;
        }
    }
    ctx->pc = 0x1F03F4u;
    // 0x1f03f4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1f03f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f03f8: 0x1045001d  beq         $v0, $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F03F8u;
    {
        const bool branch_taken_0x1f03f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1f03f8) {
            ctx->pc = 0x1F0470u;
            goto label_1f0470;
        }
    }
    ctx->pc = 0x1F0400u;
    // 0x1f0400: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1f0400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f0404: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0404u;
    {
        const bool branch_taken_0x1f0404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f0404) {
            ctx->pc = 0x1F0408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0404u;
            // 0x1f0408: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0414u;
            goto label_1f0414;
        }
    }
    ctx->pc = 0x1F040Cu;
    // 0x1f040c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1F040Cu;
    {
        const bool branch_taken_0x1f040c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F040Cu;
        // 0x1f0410: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f040c) {
            ctx->pc = 0x1F052Cu;
            goto label_1f052c;
        }
    }
    ctx->pc = 0x1F0414u;
label_1f0414:
    // 0x1f0414: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f0414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f0418: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1f0418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1f041c: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x1f041cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x1f0420: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x1f0420u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f0424: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f0424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0428: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f0428u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f042c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1f042cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f0430: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1f0430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1f0434: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1f0434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f0438:
    // 0x1f0438: 0xa0650015  sb          $a1, 0x15($v1)
    ctx->pc = 0x1f0438u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f043c: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x1f043cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1f0440: 0xa065035d  sb          $a1, 0x35D($v1)
    ctx->pc = 0x1f0440u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 861), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f0444: 0x2cc20020  sltiu       $v0, $a2, 0x20
    ctx->pc = 0x1f0444u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f0448: 0xa06506a5  sb          $a1, 0x6A5($v1)
    ctx->pc = 0x1f0448u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1701), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f044c: 0xa06509ed  sb          $a1, 0x9ED($v1)
    ctx->pc = 0x1f044cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2541), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f0450: 0xa0650d35  sb          $a1, 0xD35($v1)
    ctx->pc = 0x1f0450u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3381), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f0454: 0xa065107d  sb          $a1, 0x107D($v1)
    ctx->pc = 0x1f0454u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4221), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f0458: 0xa06513c5  sb          $a1, 0x13C5($v1)
    ctx->pc = 0x1f0458u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5061), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f045c: 0xa065170d  sb          $a1, 0x170D($v1)
    ctx->pc = 0x1f045cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5901), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f0460: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1F0460u;
    {
        const bool branch_taken_0x1f0460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0460u;
        // 0x1f0464: 0x24631a40  addiu       $v1, $v1, 0x1A40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0460) {
            ctx->pc = 0x1F0438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0438;
        }
    }
    ctx->pc = 0x1F0468u;
    // 0x1f0468: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1F0468u;
    {
        const bool branch_taken_0x1f0468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0468u;
        // 0x1f046c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0468) {
            ctx->pc = 0x1F052Cu;
            goto label_1f052c;
        }
    }
    ctx->pc = 0x1F0470u;
label_1f0470:
    // 0x1f0470: 0xc095f28  jal         func_257CA0
    ctx->pc = 0x1F0470u;
    SET_GPR_U32(ctx, 31, 0x1F0478u);
    ctx->pc = 0x257CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257CA0u, 0x1F0470u, 0x1F0478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0478u;
label_1f0478:
    // 0x1f0478: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1F0478u;
    {
        const bool branch_taken_0x1f0478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0478) {
            ctx->pc = 0x1F0528u;
            goto label_1f0528;
        }
    }
    ctx->pc = 0x1F0480u;
    // 0x1f0480: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1f0480u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1f0484: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f0484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f0488: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1f0488u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1f048c: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x1f048cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x1f0490: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x1f0490u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f0494: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f0494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0498: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f0498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f049c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1f049cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f04a0: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1f04a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1f04a4: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1f04a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f04a8:
    // 0x1f04a8: 0xc095f28  jal         func_257CA0
    ctx->pc = 0x1F04A8u;
    SET_GPR_U32(ctx, 31, 0x1F04B0u);
    ctx->pc = 0x257CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257CA0u, 0x1F04A8u, 0x1F04B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F04B0u;
label_1f04b0:
    // 0x1f04b0: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x1f04b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f04b4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1f04b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f04b8: 0xa2230015  sb          $v1, 0x15($s1)
    ctx->pc = 0x1f04b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f04bc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1f04bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f04c0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1f04c0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1f04c4: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x1f04c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f04c8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F04C8u;
    {
        const bool branch_taken_0x1f04c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F04CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04C8u;
        // 0x1f04cc: 0x26310348  addiu       $s1, $s1, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f04c8) {
            ctx->pc = 0x1F04A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f04a8;
        }
    }
    ctx->pc = 0x1F04D0u;
    // 0x1f04d0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1F04D0u;
    {
        const bool branch_taken_0x1f04d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F04D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04D0u;
        // 0x1f04d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f04d0) {
            ctx->pc = 0x1F052Cu;
            goto label_1f052c;
        }
    }
    ctx->pc = 0x1F04D8u;
label_1f04d8:
    // 0x1f04d8: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x1f04d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1f04dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f04dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f04e0: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x1f04e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1f04e4: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x1f04e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x1f04e8: 0x662023  subu        $a0, $v1, $a2
    ctx->pc = 0x1f04e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1f04ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f04ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f04f0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f04f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f04f4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1f04f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f04f8: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1f04f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1f04fc: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x1f04fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f0500: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1f0500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1f0504:
    // 0x1f0504: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f0504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0508: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1f0508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1f050c: 0x66200b  movn        $a0, $v1, $a2
    ctx->pc = 0x1f050cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x1f0510: 0x2ca20020  sltiu       $v0, $a1, 0x20
    ctx->pc = 0x1f0510u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f0514: 0xa0e40015  sb          $a0, 0x15($a3)
    ctx->pc = 0x1f0514u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 21), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0518: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F0518u;
    {
        const bool branch_taken_0x1f0518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0518u;
        // 0x1f051c: 0x24e70348  addiu       $a3, $a3, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0518) {
            ctx->pc = 0x1F0504u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0504;
        }
    }
    ctx->pc = 0x1F0520u;
    // 0x1f0520: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F0520u;
    {
        const bool branch_taken_0x1f0520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0520u;
        // 0x1f0524: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0520) {
            ctx->pc = 0x1F052Cu;
            goto label_1f052c;
        }
    }
    ctx->pc = 0x1F0528u;
label_1f0528:
    // 0x1f0528: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f0528u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f052c:
    // 0x1f052c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f052cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1f0530:
    // 0x1f0530: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f0530u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f0534: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f0534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0538: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f0538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f053c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F053Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F053Cu;
        // 0x1f0540: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F053Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0544u;
    // 0x1f0544: 0x0  nop
    ctx->pc = 0x1f0544u;
    // NOP
    // 0x1f0548: 0x0  nop
    ctx->pc = 0x1f0548u;
    // NOP
    // 0x1f054c: 0x0  nop
    ctx->pc = 0x1f054cu;
    // NOP
    ctx->pc = 0x1f0550u;
}
