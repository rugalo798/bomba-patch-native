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

// Function: sub_00244270
// Address: 0x244270 - 0x244360
void sub_00244270_0x244270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244270_0x244270");
#endif

    switch (ctx->pc) {
        case 0x244330u: goto label_244330;
        case 0x244338u: goto label_244338;
        case 0x244340u: goto label_244340;
        case 0x244348u: goto label_244348;
        case 0x244350u: goto label_244350;
        default: break;
    }

    ctx->pc = 0x244270u;

    // 0x244270: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x244270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x244274: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x244274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x244278: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x244278u;
    {
        const bool branch_taken_0x244278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x244278) {
            ctx->pc = 0x244330u;
            goto label_244330;
        }
    }
    ctx->pc = 0x244280u;
    // 0x244280: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x244280u;
    {
        const bool branch_taken_0x244280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x244280) {
            ctx->pc = 0x244338u;
            goto label_244338;
        }
    }
    ctx->pc = 0x244288u;
    // 0x244288: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x244288u;
    {
        const bool branch_taken_0x244288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x244288) {
            ctx->pc = 0x244340u;
            goto label_244340;
        }
    }
    ctx->pc = 0x244290u;
    // 0x244290: 0x10a0002d  beqz        $a1, . + 4 + (0x2D << 2)
    ctx->pc = 0x244290u;
    {
        const bool branch_taken_0x244290 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x244290) {
            ctx->pc = 0x244348u;
            goto label_244348;
        }
    }
    ctx->pc = 0x244298u;
    // 0x244298: 0x10e0002d  beqz        $a3, . + 4 + (0x2D << 2)
    ctx->pc = 0x244298u;
    {
        const bool branch_taken_0x244298 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x244298) {
            ctx->pc = 0x244350u;
            goto label_244350;
        }
    }
    ctx->pc = 0x2442A0u;
    // 0x2442a0: 0x90a30017  lbu         $v1, 0x17($a1)
    ctx->pc = 0x2442a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 23)));
    // 0x2442a4: 0x90e20017  lbu         $v0, 0x17($a3)
    ctx->pc = 0x2442a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 23)));
    // 0x2442a8: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2442a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2442ac: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2442acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2442b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2442b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2442b4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2442B4u;
    {
        const bool branch_taken_0x2442b4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2442B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2442B4u;
        // 0x2442b8: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2442b4) {
            ctx->pc = 0x2442C4u;
            goto label_2442c4;
        }
    }
    ctx->pc = 0x2442BCu;
    // 0x2442bc: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2442bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2442c0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2442c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2442c4:
    // 0x2442c4: 0x94a4003c  lhu         $a0, 0x3C($a1)
    ctx->pc = 0x2442c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x2442c8: 0x94e3003c  lhu         $v1, 0x3C($a3)
    ctx->pc = 0x2442c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x2442cc: 0x308401ff  andi        $a0, $a0, 0x1FF
    ctx->pc = 0x2442ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)511);
    // 0x2442d0: 0x306301ff  andi        $v1, $v1, 0x1FF
    ctx->pc = 0x2442d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)511);
    // 0x2442d4: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2442D4u;
    {
        const bool branch_taken_0x2442d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2442D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2442D4u;
        // 0x2442d8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2442d4) {
            ctx->pc = 0x244314u;
            goto label_244314;
        }
    }
    ctx->pc = 0x2442DCu;
    // 0x2442dc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2442dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2442e0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2442e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2442e4: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x2442e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x2442e8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2442e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2442ec: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x2442ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x2442f0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2442f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2442f4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2442f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2442f8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2442f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2442fc: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2442fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x244300: 0x0  nop
    ctx->pc = 0x244300u;
    // NOP
    // 0x244304: 0x1010  mfhi        $v0
    ctx->pc = 0x244304u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x244308: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x244308u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x24430c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24430cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x244310: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x244310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_244314:
    // 0x244314: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x244314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x244318: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x244318u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x24431c: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x24431Cu;
    {
        const bool branch_taken_0x24431c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24431c) {
            ctx->pc = 0x244354u;
            goto label_244354;
        }
    }
    ctx->pc = 0x244324u;
    // 0x244324: 0x64020063  daddiu      $v0, $zero, 0x63
    ctx->pc = 0x244324u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x244328: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x244328u;
    {
        const bool branch_taken_0x244328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244328) {
            ctx->pc = 0x244354u;
            goto label_244354;
        }
    }
    ctx->pc = 0x244330u;
label_244330:
    // 0x244330: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x244330u;
    {
        const bool branch_taken_0x244330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244330u;
        // 0x244334: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244330) {
            ctx->pc = 0x244354u;
            goto label_244354;
        }
    }
    ctx->pc = 0x244338u;
label_244338:
    // 0x244338: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x244338u;
    {
        const bool branch_taken_0x244338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244338u;
        // 0x24433c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244338) {
            ctx->pc = 0x244354u;
            goto label_244354;
        }
    }
    ctx->pc = 0x244340u;
label_244340:
    // 0x244340: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x244340u;
    {
        const bool branch_taken_0x244340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244340u;
        // 0x244344: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244340) {
            ctx->pc = 0x244354u;
            goto label_244354;
        }
    }
    ctx->pc = 0x244348u;
label_244348:
    // 0x244348: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x244348u;
    {
        const bool branch_taken_0x244348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244348u;
        // 0x24434c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244348) {
            ctx->pc = 0x244354u;
            goto label_244354;
        }
    }
    ctx->pc = 0x244350u;
label_244350:
    // 0x244350: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x244350u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_244354:
    // 0x244354: 0x3e00008  jr          $ra
    ctx->pc = 0x244354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24435Cu;
    // 0x24435c: 0x0  nop
    ctx->pc = 0x24435cu;
    // NOP
    ctx->pc = 0x244360u;
}
