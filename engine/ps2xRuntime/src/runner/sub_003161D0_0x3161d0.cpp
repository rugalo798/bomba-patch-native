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

// Function: sub_003161D0
// Address: 0x3161d0 - 0x3163e0
void sub_003161D0_0x3161d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003161D0_0x3161d0");
#endif

    switch (ctx->pc) {
        case 0x316200u: goto label_316200;
        case 0x316208u: goto label_316208;
        case 0x316224u: goto label_316224;
        case 0x316230u: goto label_316230;
        case 0x316240u: goto label_316240;
        case 0x316254u: goto label_316254;
        case 0x31625cu: goto label_31625c;
        case 0x316290u: goto label_316290;
        case 0x316298u: goto label_316298;
        case 0x3162a8u: goto label_3162a8;
        case 0x3162b8u: goto label_3162b8;
        case 0x3162c8u: goto label_3162c8;
        case 0x3162dcu: goto label_3162dc;
        case 0x3162e4u: goto label_3162e4;
        case 0x3162f4u: goto label_3162f4;
        case 0x316308u: goto label_316308;
        case 0x316330u: goto label_316330;
        case 0x316364u: goto label_316364;
        case 0x316384u: goto label_316384;
        case 0x31638cu: goto label_31638c;
        case 0x316394u: goto label_316394;
        case 0x31639cu: goto label_31639c;
        case 0x3163bcu: goto label_3163bc;
        default: break;
    }

    ctx->pc = 0x3161d0u;

    // 0x3161d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3161d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3161d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3161d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3161d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3161d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3161dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3161dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3161e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3161e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3161e4: 0x9082000b  lbu         $v0, 0xB($a0)
    ctx->pc = 0x3161e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x3161e8: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x3161e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x3161ec: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x3161ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x3161f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3161F0u;
    {
        const bool branch_taken_0x3161f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3161F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3161F0u;
        // 0x3161f4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3161f0) {
            ctx->pc = 0x316200u;
            goto label_316200;
        }
    }
    ctx->pc = 0x3161F8u;
    // 0x3161f8: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x3161F8u;
    {
        const bool branch_taken_0x3161f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3161FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3161F8u;
        // 0x3161fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3161f8) {
            ctx->pc = 0x3163C8u;
            goto label_3163c8;
        }
    }
    ctx->pc = 0x316200u;
label_316200:
    // 0x316200: 0xc0bc98c  jal         func_2F2630
    ctx->pc = 0x316200u;
    SET_GPR_U32(ctx, 31, 0x316208u);
    ctx->pc = 0x2F2630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2630u, 0x316200u, 0x316208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316208u;
label_316208:
    // 0x316208: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x316208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31620c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x31620Cu;
    {
        const bool branch_taken_0x31620c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x31620c) {
            ctx->pc = 0x316230u;
            goto label_316230;
        }
    }
    ctx->pc = 0x316214u;
    // 0x316214: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x316214u;
    {
        const bool branch_taken_0x316214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x316214) {
            ctx->pc = 0x316224u;
            goto label_316224;
        }
    }
    ctx->pc = 0x31621Cu;
    // 0x31621c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x31621Cu;
    {
        const bool branch_taken_0x31621c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31621Cu;
        // 0x316220: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31621c) {
            ctx->pc = 0x316244u;
            goto label_316244;
        }
    }
    ctx->pc = 0x316224u;
label_316224:
    // 0x316224: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x316224u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x316228: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x316228u;
    {
        const bool branch_taken_0x316228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316228u;
        // 0x31622c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x316228) {
            ctx->pc = 0x316244u;
            goto label_316244;
        }
    }
    ctx->pc = 0x316230u;
label_316230:
    // 0x316230: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x316230u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x316234: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x316234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x316238: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x316238u;
    {
        const bool branch_taken_0x316238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316238u;
        // 0x31623c: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316238) {
            ctx->pc = 0x316244u;
            goto label_316244;
        }
    }
    ctx->pc = 0x316240u;
label_316240:
    // 0x316240: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x316240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_316244:
    // 0x316244: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x316244u;
    {
        const bool branch_taken_0x316244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316244) {
            ctx->pc = 0x316254u;
            goto label_316254;
        }
    }
    ctx->pc = 0x31624Cu;
    // 0x31624c: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x31624Cu;
    {
        const bool branch_taken_0x31624c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31624Cu;
        // 0x316250: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31624c) {
            ctx->pc = 0x3163C8u;
            goto label_3163c8;
        }
    }
    ctx->pc = 0x316254u;
label_316254:
    // 0x316254: 0xc0bced0  jal         func_2F3B40
    ctx->pc = 0x316254u;
    SET_GPR_U32(ctx, 31, 0x31625Cu);
    ctx->pc = 0x2F3B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3B40u, 0x316254u, 0x31625Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31625Cu;
label_31625c:
    // 0x31625c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x31625cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x316260: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x316260u;
    {
        const bool branch_taken_0x316260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x316260) {
            ctx->pc = 0x3162B8u;
            goto label_3162b8;
        }
    }
    ctx->pc = 0x316268u;
    // 0x316268: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x316268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31626c: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x31626Cu;
    {
        const bool branch_taken_0x31626c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x31626c) {
            ctx->pc = 0x3162A8u;
            goto label_3162a8;
        }
    }
    ctx->pc = 0x316274u;
    // 0x316274: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x316274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x316278: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x316278u;
    {
        const bool branch_taken_0x316278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x316278) {
            ctx->pc = 0x316298u;
            goto label_316298;
        }
    }
    ctx->pc = 0x316280u;
    // 0x316280: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x316280u;
    {
        const bool branch_taken_0x316280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x316280) {
            ctx->pc = 0x316290u;
            goto label_316290;
        }
    }
    ctx->pc = 0x316288u;
    // 0x316288: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x316288u;
    {
        const bool branch_taken_0x316288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316288u;
        // 0x31628c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316288) {
            ctx->pc = 0x3162CCu;
            goto label_3162cc;
        }
    }
    ctx->pc = 0x316290u;
label_316290:
    // 0x316290: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x316290u;
    {
        const bool branch_taken_0x316290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316290u;
        // 0x316294: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316290) {
            ctx->pc = 0x3162CCu;
            goto label_3162cc;
        }
    }
    ctx->pc = 0x316298u;
label_316298:
    // 0x316298: 0x9222000b  lbu         $v0, 0xB($s1)
    ctx->pc = 0x316298u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x31629c: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x31629cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x3162a0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3162A0u;
    {
        const bool branch_taken_0x3162a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3162A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3162A0u;
        // 0x3162a4: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3162a0) {
            ctx->pc = 0x3162CCu;
            goto label_3162cc;
        }
    }
    ctx->pc = 0x3162A8u;
label_3162a8:
    // 0x3162a8: 0x9222000b  lbu         $v0, 0xB($s1)
    ctx->pc = 0x3162a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x3162ac: 0x2173c  dsll32      $v0, $v0, 28
    ctx->pc = 0x3162acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 28));
    // 0x3162b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3162B0u;
    {
        const bool branch_taken_0x3162b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3162B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3162B0u;
        // 0x3162b4: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3162b0) {
            ctx->pc = 0x3162CCu;
            goto label_3162cc;
        }
    }
    ctx->pc = 0x3162B8u;
label_3162b8:
    // 0x3162b8: 0x9222000b  lbu         $v0, 0xB($s1)
    ctx->pc = 0x3162b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x3162bc: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x3162bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x3162c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3162C0u;
    {
        const bool branch_taken_0x3162c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3162C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3162C0u;
        // 0x3162c4: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3162c0) {
            ctx->pc = 0x3162CCu;
            goto label_3162cc;
        }
    }
    ctx->pc = 0x3162C8u;
label_3162c8:
    // 0x3162c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3162c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3162cc:
    // 0x3162cc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3162CCu;
    {
        const bool branch_taken_0x3162cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3162cc) {
            ctx->pc = 0x3162DCu;
            goto label_3162dc;
        }
    }
    ctx->pc = 0x3162D4u;
    // 0x3162d4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x3162D4u;
    {
        const bool branch_taken_0x3162d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3162D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3162D4u;
        // 0x3162d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3162d4) {
            ctx->pc = 0x3163C8u;
            goto label_3163c8;
        }
    }
    ctx->pc = 0x3162DCu;
label_3162dc:
    // 0x3162dc: 0xc0c4968  jal         func_3125A0
    ctx->pc = 0x3162DCu;
    SET_GPR_U32(ctx, 31, 0x3162E4u);
    ctx->pc = 0x3162E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3162DCu;
    // 0x3162e0: 0x9224000e  lbu         $a0, 0xE($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3125A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125A0u, 0x3162DCu, 0x3162E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3162E4u;
label_3162e4:
    // 0x3162e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3162E4u;
    {
        const bool branch_taken_0x3162e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3162e4) {
            ctx->pc = 0x3162F4u;
            goto label_3162f4;
        }
    }
    ctx->pc = 0x3162ECu;
    // 0x3162ec: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x3162ECu;
    {
        const bool branch_taken_0x3162ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3162F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3162ECu;
        // 0x3162f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3162ec) {
            ctx->pc = 0x3163C8u;
            goto label_3163c8;
        }
    }
    ctx->pc = 0x3162F4u;
label_3162f4:
    // 0x3162f4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3162f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3162f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3162f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3162fc: 0x2127c  dsll32      $v0, $v0, 9
    ctx->pc = 0x3162fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 9));
    // 0x316300: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x316300u;
    SET_GPR_U32(ctx, 31, 0x316308u);
    ctx->pc = 0x316304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316300u;
    // 0x316304: 0x22cfe  dsrl32      $a1, $v0, 19 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x316300u, 0x316308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316308u;
label_316308:
    // 0x316308: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x316308u;
    {
        const bool branch_taken_0x316308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x316308) {
            ctx->pc = 0x31638Cu;
            goto label_31638c;
        }
    }
    ctx->pc = 0x316310u;
    // 0x316310: 0x9222000b  lbu         $v0, 0xB($s1)
    ctx->pc = 0x316310u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x316314: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x316314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x316318: 0x2167c  dsll32      $v0, $v0, 25
    ctx->pc = 0x316318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 25));
    // 0x31631c: 0x217be  dsrl32      $v0, $v0, 30
    ctx->pc = 0x31631cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 30));
    // 0x316320: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x316320u;
    {
        const bool branch_taken_0x316320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x316320) {
            ctx->pc = 0x316330u;
            goto label_316330;
        }
    }
    ctx->pc = 0x316328u;
    // 0x316328: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x316328u;
    {
        const bool branch_taken_0x316328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x316328) {
            ctx->pc = 0x316368u;
            goto label_316368;
        }
    }
    ctx->pc = 0x316330u;
label_316330:
    // 0x316330: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x316330u;
    {
        const bool branch_taken_0x316330 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x316330) {
            ctx->pc = 0x316368u;
            goto label_316368;
        }
    }
    ctx->pc = 0x316338u;
    // 0x316338: 0x92040008  lbu         $a0, 0x8($s0)
    ctx->pc = 0x316338u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x31633c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x31633cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x316340: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x316340u;
    {
        const bool branch_taken_0x316340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x316340) {
            ctx->pc = 0x316364u;
            goto label_316364;
        }
    }
    ctx->pc = 0x316348u;
    // 0x316348: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x316348u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x31634c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x31634Cu;
    {
        const bool branch_taken_0x31634c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x31634c) {
            ctx->pc = 0x316364u;
            goto label_316364;
        }
    }
    ctx->pc = 0x316354u;
    // 0x316354: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x316354u;
    {
        const bool branch_taken_0x316354 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x316354) {
            ctx->pc = 0x316364u;
            goto label_316364;
        }
    }
    ctx->pc = 0x31635Cu;
    // 0x31635c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31635Cu;
    {
        const bool branch_taken_0x31635c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31635Cu;
        // 0x316360: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31635c) {
            ctx->pc = 0x316368u;
            goto label_316368;
        }
    }
    ctx->pc = 0x316364u;
label_316364:
    // 0x316364: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x316364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_316368:
    // 0x316368: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x316368u;
    {
        const bool branch_taken_0x316368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x316368) {
            ctx->pc = 0x316394u;
            goto label_316394;
        }
    }
    ctx->pc = 0x316370u;
    // 0x316370: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x316370u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x316374: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x316374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x316378: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x316378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x31637c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x31637Cu;
    {
        const bool branch_taken_0x31637c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31637c) {
            ctx->pc = 0x31639Cu;
            goto label_31639c;
        }
    }
    ctx->pc = 0x316384u;
label_316384:
    // 0x316384: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x316384u;
    {
        const bool branch_taken_0x316384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316384u;
        // 0x316388: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316384) {
            ctx->pc = 0x3163C8u;
            goto label_3163c8;
        }
    }
    ctx->pc = 0x31638Cu;
label_31638c:
    // 0x31638c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x31638Cu;
    {
        const bool branch_taken_0x31638c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31638Cu;
        // 0x316390: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31638c) {
            ctx->pc = 0x3163C8u;
            goto label_3163c8;
        }
    }
    ctx->pc = 0x316394u;
label_316394:
    // 0x316394: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x316394u;
    {
        const bool branch_taken_0x316394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316394u;
        // 0x316398: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316394) {
            ctx->pc = 0x3163C8u;
            goto label_3163c8;
        }
    }
    ctx->pc = 0x31639Cu;
label_31639c:
    // 0x31639c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x31639cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3163a0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3163a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3163a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3163a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3163a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3163a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3163ac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3163acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3163b0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3163b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3163b4: 0xc098e04  jal         func_263810
    ctx->pc = 0x3163B4u;
    SET_GPR_U32(ctx, 31, 0x3163BCu);
    ctx->pc = 0x3163B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3163B4u;
    // 0x3163b8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263810u, 0x3163B4u, 0x3163BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3163BCu;
label_3163bc:
    // 0x3163bc: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x3163BCu;
    {
        const bool branch_taken_0x3163bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3163bc) {
            ctx->pc = 0x316384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316384;
        }
    }
    ctx->pc = 0x3163C4u;
    // 0x3163c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3163c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3163c8:
    // 0x3163c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3163c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3163cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3163ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3163d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3163d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3163d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3163D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3163D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3163D4u;
        // 0x3163d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3163D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3163DCu;
    // 0x3163dc: 0x0  nop
    ctx->pc = 0x3163dcu;
    // NOP
    ctx->pc = 0x3163e0u;
}
