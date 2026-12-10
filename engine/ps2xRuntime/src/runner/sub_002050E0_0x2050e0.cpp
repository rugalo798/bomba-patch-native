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

// Function: sub_002050E0
// Address: 0x2050e0 - 0x205210
void sub_002050E0_0x2050e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002050E0_0x2050e0");
#endif

    switch (ctx->pc) {
        case 0x2050f8u: goto label_2050f8;
        case 0x205100u: goto label_205100;
        case 0x205110u: goto label_205110;
        case 0x205118u: goto label_205118;
        case 0x2051f8u: goto label_2051f8;
        case 0x205208u: goto label_205208;
        default: break;
    }

    ctx->pc = 0x2050e0u;

    // 0x2050e0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2050e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x2050e4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2050e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2050e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2050e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2050ec: 0x8c637508  lw          $v1, 0x7508($v1)
    ctx->pc = 0x2050ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517508u));
    // 0x2050f0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2050F0u;
    {
        const bool branch_taken_0x2050f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2050F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2050F0u;
        // 0x2050f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2050f0) {
            ctx->pc = 0x205100u;
            goto label_205100;
        }
    }
    ctx->pc = 0x2050F8u;
label_2050f8:
    // 0x2050f8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2050F8u;
    {
        const bool branch_taken_0x2050f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2050FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2050F8u;
        // 0x2050fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2050f8) {
            ctx->pc = 0x205208u;
            goto label_205208;
        }
    }
    ctx->pc = 0x205100u;
label_205100:
    // 0x205100: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x205100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x205104: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x205104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205108: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x205108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20510c: 0x24632380  addiu       $v1, $v1, 0x2380
    ctx->pc = 0x20510cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9088));
label_205110:
    // 0x205110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205114: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x205114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_205118:
    // 0x205118: 0x63880  sll         $a3, $a2, 2
    ctx->pc = 0x205118u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x20511c: 0xfd4821  addu        $t1, $a3, $sp
    ctx->pc = 0x20511cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x205120: 0x244a0148  addiu       $t2, $v0, 0x148
    ctx->pc = 0x205120u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 328));
    // 0x205124: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x205124u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x205128: 0xad2a0010  sw          $t2, 0x10($t1)
    ctx->pc = 0x205128u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 10));
    // 0x20512c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x20512cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x205130: 0x24480490  addiu       $t0, $v0, 0x490
    ctx->pc = 0x205130u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 1168));
    // 0x205134: 0xfd3821  addu        $a3, $a3, $sp
    ctx->pc = 0x205134u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x205138: 0x244a07d8  addiu       $t2, $v0, 0x7D8
    ctx->pc = 0x205138u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 2008));
    // 0x20513c: 0xace80010  sw          $t0, 0x10($a3)
    ctx->pc = 0x20513cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 8));
    // 0x205140: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x205140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x205144: 0x24c70002  addiu       $a3, $a2, 0x2
    ctx->pc = 0x205144u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x205148: 0x24480b20  addiu       $t0, $v0, 0xB20
    ctx->pc = 0x205148u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 2848));
    // 0x20514c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x20514cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x205150: 0xfd4821  addu        $t1, $a3, $sp
    ctx->pc = 0x205150u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x205154: 0x24c70003  addiu       $a3, $a2, 0x3
    ctx->pc = 0x205154u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x205158: 0xad2a0010  sw          $t2, 0x10($t1)
    ctx->pc = 0x205158u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 10));
    // 0x20515c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x20515cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x205160: 0x244a0e68  addiu       $t2, $v0, 0xE68
    ctx->pc = 0x205160u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 3688));
    // 0x205164: 0xfd3821  addu        $a3, $a3, $sp
    ctx->pc = 0x205164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x205168: 0xace80010  sw          $t0, 0x10($a3)
    ctx->pc = 0x205168u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 8));
    // 0x20516c: 0x24c70004  addiu       $a3, $a2, 0x4
    ctx->pc = 0x20516cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x205170: 0x244811b0  addiu       $t0, $v0, 0x11B0
    ctx->pc = 0x205170u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4528));
    // 0x205174: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x205174u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x205178: 0xfd4821  addu        $t1, $a3, $sp
    ctx->pc = 0x205178u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x20517c: 0x24c70005  addiu       $a3, $a2, 0x5
    ctx->pc = 0x20517cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
    // 0x205180: 0xad2a0010  sw          $t2, 0x10($t1)
    ctx->pc = 0x205180u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 10));
    // 0x205184: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x205184u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x205188: 0x244a14f8  addiu       $t2, $v0, 0x14F8
    ctx->pc = 0x205188u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 5368));
    // 0x20518c: 0xfd3821  addu        $a3, $a3, $sp
    ctx->pc = 0x20518cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x205190: 0xace80010  sw          $t0, 0x10($a3)
    ctx->pc = 0x205190u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 8));
    // 0x205194: 0x24c70006  addiu       $a3, $a2, 0x6
    ctx->pc = 0x205194u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x205198: 0x24481840  addiu       $t0, $v0, 0x1840
    ctx->pc = 0x205198u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 6208));
    // 0x20519c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x20519cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2051a0: 0x24421a40  addiu       $v0, $v0, 0x1A40
    ctx->pc = 0x2051a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6720));
    // 0x2051a4: 0xfd4821  addu        $t1, $a3, $sp
    ctx->pc = 0x2051a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x2051a8: 0x24c70007  addiu       $a3, $a2, 0x7
    ctx->pc = 0x2051a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x2051ac: 0xad2a0010  sw          $t2, 0x10($t1)
    ctx->pc = 0x2051acu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 10));
    // 0x2051b0: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2051b0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2051b4: 0xfd3821  addu        $a3, $a3, $sp
    ctx->pc = 0x2051b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x2051b8: 0xace80010  sw          $t0, 0x10($a3)
    ctx->pc = 0x2051b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 8));
    // 0x2051bc: 0x28870020  slti        $a3, $a0, 0x20
    ctx->pc = 0x2051bcu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2051c0: 0x14e0ffd5  bnez        $a3, . + 4 + (-0x2B << 2)
    ctx->pc = 0x2051C0u;
    {
        const bool branch_taken_0x2051c0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2051C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2051C0u;
        // 0x2051c4: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2051c0) {
            ctx->pc = 0x205118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205118;
        }
    }
    ctx->pc = 0x2051C8u;
    // 0x2051c8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2051c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2051cc: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x2051ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2051d0: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x2051D0u;
    {
        const bool branch_taken_0x2051d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2051D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2051D0u;
        // 0x2051d4: 0x24636900  addiu       $v1, $v1, 0x6900 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2051d0) {
            ctx->pc = 0x205110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205110;
        }
    }
    ctx->pc = 0x2051D8u;
    // 0x2051d8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2051d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2051dc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x2051dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2051e0: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x2051e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2051e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2051e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2051e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2051e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2051ec: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x2051ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2051f0: 0xc08112c  jal         func_2044B0
    ctx->pc = 0x2051F0u;
    SET_GPR_U32(ctx, 31, 0x2051F8u);
    ctx->pc = 0x2051F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2051F0u;
    // 0x2051f4: 0x240a0080  addiu       $t2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2044B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2044B0u, 0x2051F0u, 0x2051F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2051F8u;
label_2051f8:
    // 0x2051f8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2051f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2051fc: 0xac627508  sw          $v0, 0x7508($v1)
    ctx->pc = 0x2051fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x517508u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517508u, _value); } while (0);
    // 0x205200: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x205200u;
    {
        const bool branch_taken_0x205200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205200u;
        // 0x205204: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205200) {
            ctx->pc = 0x2050F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2050f8;
        }
    }
    ctx->pc = 0x205208u;
label_205208:
    // 0x205208: 0x3e00008  jr          $ra
    ctx->pc = 0x205208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205208u;
        // 0x20520c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205210u;
}
