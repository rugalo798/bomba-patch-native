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

// Function: sub_002F28F0
// Address: 0x2f28f0 - 0x2f2a50
void sub_002F28F0_0x2f28f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F28F0_0x2f28f0");
#endif

    switch (ctx->pc) {
        case 0x2f2928u: goto label_2f2928;
        case 0x2f2960u: goto label_2f2960;
        case 0x2f298cu: goto label_2f298c;
        case 0x2f29d4u: goto label_2f29d4;
        case 0x2f2a28u: goto label_2f2a28;
        case 0x2f2a30u: goto label_2f2a30;
        default: break;
    }

    ctx->pc = 0x2f28f0u;

    // 0x2f28f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f28f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2f28f4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2f28f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f28f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2f28f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2f28fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f28fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2900: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f2900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f2904: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f2904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f2908: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f2908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f290c: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F290Cu;
    {
        const bool branch_taken_0x2f290c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F2910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F290Cu;
        // 0x2f2910: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f290c) {
            ctx->pc = 0x2F2928u;
            goto label_2f2928;
        }
    }
    ctx->pc = 0x2F2914u;
    // 0x2f2914: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f2914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f2918: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x2f2918u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f291c: 0x0  nop
    ctx->pc = 0x2f291cu;
    // NOP
    // 0x2f2920: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F2920u;
    {
        const bool branch_taken_0x2f2920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2920u;
        // 0x2f2924: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2920) {
            ctx->pc = 0x2F292Cu;
            goto label_2f292c;
        }
    }
    ctx->pc = 0x2F2928u;
label_2f2928:
    // 0x2f2928: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f2928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f292c:
    // 0x2f292c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f292cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f2930: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f2930u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f2934: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2f2934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f2938: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2f2938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2f293c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2f293cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f2940: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2944: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F2944u;
    {
        const bool branch_taken_0x2f2944 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F2948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2944u;
        // 0x2f2948: 0x648021  addu        $s0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2944) {
            ctx->pc = 0x2F2960u;
            goto label_2f2960;
        }
    }
    ctx->pc = 0x2F294Cu;
    // 0x2f294c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f294cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f2950: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x2f2950u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f2954: 0x0  nop
    ctx->pc = 0x2f2954u;
    // NOP
    // 0x2f2958: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F2958u;
    {
        const bool branch_taken_0x2f2958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2958u;
        // 0x2f295c: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2958) {
            ctx->pc = 0x2F2964u;
            goto label_2f2964;
        }
    }
    ctx->pc = 0x2F2960u;
label_2f2960:
    // 0x2f2960: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f2960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f2964:
    // 0x2f2964: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f2964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f2968: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f2968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f296c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f296cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2970: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f2970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f2974: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f2974u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f2978: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f297c: 0x90520012  lbu         $s2, 0x12($v0)
    ctx->pc = 0x2f297cu;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f2980: 0x90450011  lbu         $a1, 0x11($v0)
    ctx->pc = 0x2f2980u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x2f2984: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2F2984u;
    SET_GPR_U32(ctx, 31, 0x2F298Cu);
    ctx->pc = 0x2F2988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2984u;
    // 0x2f2988: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2F2984u, 0x2F298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F298Cu;
label_2f298c:
    // 0x2f298c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2f298cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f2990: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2994: 0x50c20024  beql        $a2, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2F2994u;
    {
        const bool branch_taken_0x2f2994 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f2994) {
            ctx->pc = 0x2F2998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2994u;
            // 0x2f2998: 0x23c3c  dsll32      $a3, $v0, 16 (Delay Slot)
            SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2A28u;
            goto label_2f2a28;
        }
    }
    ctx->pc = 0x2F299Cu;
    // 0x2f299c: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f299cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f29a0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x2f29a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2f29a4: 0x8c455cf0  lw          $a1, 0x5CF0($v0)
    ctx->pc = 0x2f29a4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f29a8: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x2f29a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f29ac: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x2f29acu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f29b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f29b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f29b4: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x2f29b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2f29b8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f29b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f29bc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f29bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f29c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f29c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f29c4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f29c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f29c8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f29c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f29cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f29ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f29d0: 0x8447002c  lh          $a3, 0x2C($v0)
    ctx->pc = 0x2f29d0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
label_2f29d4:
    // 0x2f29d4: 0x92060012  lbu         $a2, 0x12($s0)
    ctx->pc = 0x2f29d4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2f29d8: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2f29d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2f29dc: 0x92040011  lbu         $a0, 0x11($s0)
    ctx->pc = 0x2f29dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x2f29e0: 0x24a523c4  addiu       $a1, $a1, 0x23C4
    ctx->pc = 0x2f29e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9156));
    // 0x2f29e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f29e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f29e8: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x2f29e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2f29ec: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x2f29ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2f29f0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2f29f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2f29f4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2f29f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f29f8: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x2f29f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f29fc: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x2f29fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2f2a00: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f2a00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f2a04: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f2a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2a08: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x2f2a08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2f2a0c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f2a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f2a10: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2f2a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2f2a14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2a18: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x2f2a18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f2a1c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x2f2a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2f2a20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F2A20u;
    {
        const bool branch_taken_0x2f2a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A20u;
        // 0x2f2a24: 0xa6230000  sh          $v1, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a20) {
            ctx->pc = 0x2F2A30u;
            goto label_2f2a30;
        }
    }
    ctx->pc = 0x2F2A28u;
label_2f2a28:
    // 0x2f2a28: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2F2A28u;
    {
        const bool branch_taken_0x2f2a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A28u;
        // 0x2f2a2c: 0x73c3f  dsra32      $a3, $a3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a28) {
            ctx->pc = 0x2F29D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f29d4;
        }
    }
    ctx->pc = 0x2F2A30u;
label_2f2a30:
    // 0x2f2a30: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2f2a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f2a34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f2a34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f2a38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f2a38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f2a3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f2a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f2a40: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A40u;
        // 0x2f2a44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2A48u;
    // 0x2f2a48: 0x0  nop
    ctx->pc = 0x2f2a48u;
    // NOP
    // 0x2f2a4c: 0x0  nop
    ctx->pc = 0x2f2a4cu;
    // NOP
    ctx->pc = 0x2f2a50u;
}
