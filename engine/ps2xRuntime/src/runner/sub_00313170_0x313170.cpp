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

// Function: sub_00313170
// Address: 0x313170 - 0x3132f0
void sub_00313170_0x313170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00313170_0x313170");
#endif

    switch (ctx->pc) {
        case 0x31319cu: goto label_31319c;
        case 0x3131a4u: goto label_3131a4;
        case 0x3131bcu: goto label_3131bc;
        case 0x313210u: goto label_313210;
        case 0x313218u: goto label_313218;
        case 0x313224u: goto label_313224;
        case 0x31322cu: goto label_31322c;
        case 0x313238u: goto label_313238;
        case 0x313240u: goto label_313240;
        case 0x31324cu: goto label_31324c;
        case 0x31326cu: goto label_31326c;
        case 0x313278u: goto label_313278;
        case 0x313280u: goto label_313280;
        case 0x31328cu: goto label_31328c;
        case 0x313294u: goto label_313294;
        case 0x3132a0u: goto label_3132a0;
        case 0x3132b0u: goto label_3132b0;
        case 0x3132b8u: goto label_3132b8;
        case 0x3132c0u: goto label_3132c0;
        case 0x3132d0u: goto label_3132d0;
        case 0x3132d8u: goto label_3132d8;
        default: break;
    }

    ctx->pc = 0x313170u;

    // 0x313170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x313170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x313174: 0x2ca10008  sltiu       $at, $a1, 0x8
    ctx->pc = 0x313174u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x313178: 0x10200059  beqz        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x313178u;
    {
        const bool branch_taken_0x313178 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x31317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313178u;
        // 0x31317c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313178) {
            ctx->pc = 0x3132E0u;
            goto label_3132e0;
        }
    }
    ctx->pc = 0x313180u;
    // 0x313180: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x313180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x313184: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x313184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x313188: 0x24a52ad0  addiu       $a1, $a1, 0x2AD0
    ctx->pc = 0x313188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10960));
    // 0x31318c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x31318cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x313190: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x313190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x313194: 0x600008  jr          $v1
    ctx->pc = 0x313194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x31319Cu: goto label_31319c;
            case 0x313210u: goto label_313210;
            case 0x313224u: goto label_313224;
            case 0x313238u: goto label_313238;
            case 0x31324Cu: goto label_31324c;
            case 0x3132A0u: goto label_3132a0;
            case 0x3132C0u: goto label_3132c0;
            case 0x3132E0u: goto label_3132e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313194u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x31319Cu;
label_31319c:
    // 0x31319c: 0xc0bd4d8  jal         func_2F5360
    ctx->pc = 0x31319Cu;
    SET_GPR_U32(ctx, 31, 0x3131A4u);
    ctx->pc = 0x2F5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5360u, 0x31319Cu, 0x3131A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3131A4u;
label_3131a4:
    // 0x3131a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3131a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3131a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x3131a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3131ac: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3131ACu;
    {
        const bool branch_taken_0x3131ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3131ac) {
            ctx->pc = 0x3131B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3131ACu;
            // 0x3131b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3131CCu;
            goto label_3131cc;
        }
    }
    ctx->pc = 0x3131B4u;
    // 0x3131b4: 0xc0bd4d8  jal         func_2F5360
    ctx->pc = 0x3131B4u;
    SET_GPR_U32(ctx, 31, 0x3131BCu);
    ctx->pc = 0x2F5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5360u, 0x3131B4u, 0x3131BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3131BCu;
label_3131bc:
    // 0x3131bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3131bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3131c0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x3131c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x3131c4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x3131c4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3131c8: 0x2010  mfhi        $a0
    ctx->pc = 0x3131c8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_3131cc:
    // 0x3131cc: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x3131ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x3131d0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x3131d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x3131d4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x3131d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3131d8: 0x2463dfc2  addiu       $v1, $v1, -0x203E
    ctx->pc = 0x3131d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959042));
    // 0x3131dc: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x3131dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x3131e0: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x3131e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x3131e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3131e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3131e8: 0x8c425cf0  lw          $v0, 0x5CF0($v0)
    ctx->pc = 0x3131e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x3131ec: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x3131ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3131f0: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x3131f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x3131f4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x3131f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3131f8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3131f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x3131fc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x3131fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x313200: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x313200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x313204: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x313204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x313208: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x313208u;
    {
        const bool branch_taken_0x313208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313208u;
        // 0x31320c: 0x8442000e  lh          $v0, 0xE($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313208) {
            ctx->pc = 0x3132E0u;
            goto label_3132e0;
        }
    }
    ctx->pc = 0x313210u;
label_313210:
    // 0x313210: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313210u;
    SET_GPR_U32(ctx, 31, 0x313218u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313210u, 0x313218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313218u;
label_313218:
    // 0x313218: 0x8c421024  lw          $v0, 0x1024($v0)
    ctx->pc = 0x313218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4132)));
    // 0x31321c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x31321Cu;
    {
        const bool branch_taken_0x31321c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31321Cu;
        // 0x313220: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31321c) {
            ctx->pc = 0x3132E0u;
            goto label_3132e0;
        }
    }
    ctx->pc = 0x313224u;
label_313224:
    // 0x313224: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313224u;
    SET_GPR_U32(ctx, 31, 0x31322Cu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313224u, 0x31322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31322Cu;
label_31322c:
    // 0x31322c: 0x8c421028  lw          $v0, 0x1028($v0)
    ctx->pc = 0x31322cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4136)));
    // 0x313230: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x313230u;
    {
        const bool branch_taken_0x313230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313230u;
        // 0x313234: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313230) {
            ctx->pc = 0x3132E0u;
            goto label_3132e0;
        }
    }
    ctx->pc = 0x313238u;
label_313238:
    // 0x313238: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313238u;
    SET_GPR_U32(ctx, 31, 0x313240u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313238u, 0x313240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313240u;
label_313240:
    // 0x313240: 0x8c42102c  lw          $v0, 0x102C($v0)
    ctx->pc = 0x313240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4140)));
    // 0x313244: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x313244u;
    {
        const bool branch_taken_0x313244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313244u;
        // 0x313248: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313244) {
            ctx->pc = 0x3132E0u;
            goto label_3132e0;
        }
    }
    ctx->pc = 0x31324Cu;
label_31324c:
    // 0x31324c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x31324cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x313250: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x313250u;
    {
        const bool branch_taken_0x313250 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x313250) {
            ctx->pc = 0x31328Cu;
            goto label_31328c;
        }
    }
    ctx->pc = 0x313258u;
    // 0x313258: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x313258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x31325c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31325Cu;
    {
        const bool branch_taken_0x31325c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x31325c) {
            ctx->pc = 0x313278u;
            goto label_313278;
        }
    }
    ctx->pc = 0x313264u;
    // 0x313264: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313264u;
    SET_GPR_U32(ctx, 31, 0x31326Cu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313264u, 0x31326Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31326Cu;
label_31326c:
    // 0x31326c: 0x8c421018  lw          $v0, 0x1018($v0)
    ctx->pc = 0x31326cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4120)));
    // 0x313270: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x313270u;
    {
        const bool branch_taken_0x313270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313270u;
        // 0x313274: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313270) {
            ctx->pc = 0x3132E0u;
            goto label_3132e0;
        }
    }
    ctx->pc = 0x313278u;
label_313278:
    // 0x313278: 0xc0c6424  jal         func_319090
    ctx->pc = 0x313278u;
    SET_GPR_U32(ctx, 31, 0x313280u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x313278u, 0x313280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313280u;
label_313280:
    // 0x313280: 0x8c421018  lw          $v0, 0x1018($v0)
    ctx->pc = 0x313280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4120)));
    // 0x313284: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x313284u;
    {
        const bool branch_taken_0x313284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313284u;
        // 0x313288: 0x2442fff5  addiu       $v0, $v0, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313284) {
            ctx->pc = 0x3132E0u;
            goto label_3132e0;
        }
    }
    ctx->pc = 0x31328Cu;
label_31328c:
    // 0x31328c: 0xc0c6424  jal         func_319090
    ctx->pc = 0x31328Cu;
    SET_GPR_U32(ctx, 31, 0x313294u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x31328Cu, 0x313294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313294u;
label_313294:
    // 0x313294: 0x8c421018  lw          $v0, 0x1018($v0)
    ctx->pc = 0x313294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4120)));
    // 0x313298: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x313298u;
    {
        const bool branch_taken_0x313298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313298u;
        // 0x31329c: 0x2442fffa  addiu       $v0, $v0, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313298) {
            ctx->pc = 0x3132E0u;
            goto label_3132e0;
        }
    }
    ctx->pc = 0x3132A0u;
label_3132a0:
    // 0x3132a0: 0x27a4001f  addiu       $a0, $sp, 0x1F
    ctx->pc = 0x3132a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 31));
    // 0x3132a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3132a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3132a8: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x3132A8u;
    SET_GPR_U32(ctx, 31, 0x3132B0u);
    ctx->pc = 0x3132ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3132A8u;
    // 0x3132ac: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x3132A8u, 0x3132B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3132B0u;
label_3132b0:
    // 0x3132b0: 0xc0a1c84  jal         func_287210
    ctx->pc = 0x3132B0u;
    SET_GPR_U32(ctx, 31, 0x3132B8u);
    ctx->pc = 0x3132B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3132B0u;
    // 0x3132b4: 0x93a4001f  lbu         $a0, 0x1F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 31)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287210u, 0x3132B0u, 0x3132B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3132B8u;
label_3132b8:
    // 0x3132b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3132B8u;
    {
        const bool branch_taken_0x3132b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3132BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3132B8u;
        // 0x3132bc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3132b8) {
            ctx->pc = 0x3132E0u;
            goto label_3132e0;
        }
    }
    ctx->pc = 0x3132C0u;
label_3132c0:
    // 0x3132c0: 0x27a4001f  addiu       $a0, $sp, 0x1F
    ctx->pc = 0x3132c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 31));
    // 0x3132c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3132c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3132c8: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x3132C8u;
    SET_GPR_U32(ctx, 31, 0x3132D0u);
    ctx->pc = 0x3132CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3132C8u;
    // 0x3132cc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x3132C8u, 0x3132D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3132D0u;
label_3132d0:
    // 0x3132d0: 0xc0a1d78  jal         func_2875E0
    ctx->pc = 0x3132D0u;
    SET_GPR_U32(ctx, 31, 0x3132D8u);
    ctx->pc = 0x3132D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3132D0u;
    // 0x3132d4: 0x93a4001f  lbu         $a0, 0x1F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 31)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2875E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2875E0u, 0x3132D0u, 0x3132D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3132D8u;
label_3132d8:
    // 0x3132d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3132d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3132dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3132dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3132e0:
    // 0x3132e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3132e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3132e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3132E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3132E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3132E4u;
        // 0x3132e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3132E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3132ECu;
    // 0x3132ec: 0x0  nop
    ctx->pc = 0x3132ecu;
    // NOP
    ctx->pc = 0x3132f0u;
}
