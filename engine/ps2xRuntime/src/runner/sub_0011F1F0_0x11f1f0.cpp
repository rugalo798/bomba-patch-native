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

// Function: sub_0011F1F0
// Address: 0x11f1f0 - 0x11f2c8
void sub_0011F1F0_0x11f1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F1F0_0x11f1f0");
#endif

    switch (ctx->pc) {
        case 0x11f268u: goto label_11f268;
        default: break;
    }

    ctx->pc = 0x11f1f0u;

    // 0x11f1f0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x11f1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11f1f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11f1f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f1f8: 0xdc850010  ld          $a1, 0x10($a0)
    ctx->pc = 0x11f1f8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x11f1fc: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x11f1fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11f200: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11F200u;
    {
        const bool branch_taken_0x11f200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F200u;
        // 0x11f204: 0x8c880004  lw          $t0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f200) {
            ctx->pc = 0x11F220u;
            goto label_11f220;
        }
    }
    ctx->pc = 0x11F208u;
    // 0x11f208: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x11f208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11f20c: 0x2113c  dsll32      $v0, $v0, 4
    ctx->pc = 0x11f20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 4));
    // 0x11f210: 0x240707ff  addiu       $a3, $zero, 0x7FF
    ctx->pc = 0x11f210u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x11f214: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x11F214u;
    {
        const bool branch_taken_0x11f214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F214u;
        // 0x11f218: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f214) {
            ctx->pc = 0x11F26Cu;
            goto label_11f26c;
        }
    }
    ctx->pc = 0x11F21Cu;
    // 0x11f21c: 0x0  nop
    ctx->pc = 0x11f21cu;
    // NOP
label_11f220:
    // 0x11f220: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x11f220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x11f224: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x11F224u;
    {
        const bool branch_taken_0x11f224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f224) {
            ctx->pc = 0x11F228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F224u;
            // 0x11f228: 0x240707ff  addiu       $a3, $zero, 0x7FF (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F260u;
            goto label_11f260;
        }
    }
    ctx->pc = 0x11F22Cu;
    // 0x11f22c: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x11f22cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x11f230: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x11F230u;
    {
        const bool branch_taken_0x11f230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f230) {
            ctx->pc = 0x11F234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F230u;
            // 0x11f234: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F26Cu;
            goto label_11f26c;
        }
    }
    ctx->pc = 0x11F238u;
    // 0x11f238: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x11F238u;
    {
        const bool branch_taken_0x11f238 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f238) {
            ctx->pc = 0x11F26Cu;
            goto label_11f26c;
        }
    }
    ctx->pc = 0x11F240u;
    // 0x11f240: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x11f240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x11f244: 0x2882fc02  slti        $v0, $a0, -0x3FE
    ctx->pc = 0x11f244u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294966274) ? 1 : 0);
    // 0x11f248: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x11F248u;
    {
        const bool branch_taken_0x11f248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f248) {
            ctx->pc = 0x11F24Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F248u;
            // 0x11f24c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F26Cu;
            goto label_11f26c;
        }
    }
    ctx->pc = 0x11F250u;
    // 0x11f250: 0x28820400  slti        $v0, $a0, 0x400
    ctx->pc = 0x11f250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x11f254: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11F254u;
    {
        const bool branch_taken_0x11f254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f254) {
            ctx->pc = 0x11F258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F254u;
            // 0x11f258: 0x248703ff  addiu       $a3, $a0, 0x3FF (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1023));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F268u;
            goto label_11f268;
        }
    }
    ctx->pc = 0x11F25Cu;
    // 0x11f25c: 0x240707ff  addiu       $a3, $zero, 0x7FF
    ctx->pc = 0x11f25cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_11f260:
    // 0x11f260: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11F260u;
    {
        const bool branch_taken_0x11f260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F260u;
        // 0x11f264: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f260) {
            ctx->pc = 0x11F26Cu;
            goto label_11f26c;
        }
    }
    ctx->pc = 0x11F268u;
label_11f268:
    // 0x11f268: 0x52a3a  dsrl        $a1, $a1, 8
    ctx->pc = 0x11f268u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 8);
label_11f26c:
    // 0x11f26c: 0x3403fff0  ori         $v1, $zero, 0xFFF0
    ctx->pc = 0x11f26cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65520);
    // 0x11f270: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x11f270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x11f274: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11f274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f278: 0x2133a  dsrl        $v0, $v0, 12
    ctx->pc = 0x11f278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 12);
    // 0x11f27c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x11f27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x11f280: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x11f280u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x11f284: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x11f284u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x11f288: 0x3c02800f  lui         $v0, 0x800F
    ctx->pc = 0x11f288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32783 << 16));
    // 0x11f28c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11f28cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11f290: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11f290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11f294: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11f294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11f298: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11f298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11f29c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11f29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11f2a0: 0x30e307ff  andi        $v1, $a3, 0x7FF
    ctx->pc = 0x11f2a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2047);
    // 0x11f2a4: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x11f2a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x11f2a8: 0x31d3c  dsll32      $v1, $v1, 20
    ctx->pc = 0x11f2a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 20));
    // 0x11f2ac: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x11f2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f2b0: 0x4207a  dsrl        $a0, $a0, 1
    ctx->pc = 0x11f2b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 1);
    // 0x11f2b4: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x11f2b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x11f2b8: 0x817fc  dsll32      $v0, $t0, 31
    ctx->pc = 0x11f2b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (32 + 31));
    // 0x11f2bc: 0xc43024  and         $a2, $a2, $a0
    ctx->pc = 0x11f2bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x11f2c0: 0x3e00008  jr          $ra
    ctx->pc = 0x11F2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F2C0u;
        // 0x11f2c4: 0xc21025  or          $v0, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F2C8u;
}
