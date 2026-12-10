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

// Function: sub_00156920
// Address: 0x156920 - 0x156a28
void sub_00156920_0x156920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156920_0x156920");
#endif

    switch (ctx->pc) {
        case 0x156978u: goto label_156978;
        case 0x1569c4u: goto label_1569c4;
        case 0x1569e8u: goto label_1569e8;
        default: break;
    }

    ctx->pc = 0x156920u;

    // 0x156920: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x156920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x156924: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x156924u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x156928: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x156928u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x15692c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15692cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x156930: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x156930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x156934: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x156934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156938: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x156938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15693c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x15693cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156940: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x156940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x156944: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x156944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156948: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x156948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15694c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x15694Cu;
    {
        const bool branch_taken_0x15694c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15694c) {
            ctx->pc = 0x156950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15694Cu;
            // 0x156950: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x156954u;
            goto label_156954;
        }
    }
    ctx->pc = 0x156954u;
label_156954:
    // 0x156954: 0x4012  mflo        $t0
    ctx->pc = 0x156954u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x156958: 0x3810  mfhi        $a3
    ctx->pc = 0x156958u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x15695c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x15695cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156960: 0xa2070000  sb          $a3, 0x0($s0)
    ctx->pc = 0x156960u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x156964: 0x54800004  bnel        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x156964u;
    {
        const bool branch_taken_0x156964 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x156964) {
            ctx->pc = 0x156968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x156964u;
            // 0x156968: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x156978u;
            goto label_156978;
        }
    }
    ctx->pc = 0x15696Cu;
    // 0x15696c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x15696Cu;
    {
        const bool branch_taken_0x15696c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15696Cu;
        // 0x156970: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15696c) {
            ctx->pc = 0x1569B4u;
            goto label_1569b4;
        }
    }
    ctx->pc = 0x156974u;
    // 0x156974: 0x0  nop
    ctx->pc = 0x156974u;
    // NOP
label_156978:
    // 0x156978: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x156978u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x15697c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x15697Cu;
    {
        const bool branch_taken_0x15697c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x156980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15697Cu;
        // 0x156980: 0x2053021  addu        $a2, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15697c) {
            ctx->pc = 0x1569B4u;
            goto label_1569b4;
        }
    }
    ctx->pc = 0x156984u;
    // 0x156984: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x156984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x156988: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x156988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x15698c: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x15698cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x156990: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x156990u;
    {
        const bool branch_taken_0x156990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x156990) {
            ctx->pc = 0x156994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x156990u;
            // 0x156994: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x156998u;
            goto label_156998;
        }
    }
    ctx->pc = 0x156998u;
label_156998:
    // 0x156998: 0x4012  mflo        $t0
    ctx->pc = 0x156998u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x15699c: 0x3810  mfhi        $a3
    ctx->pc = 0x15699cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1569a0: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1569a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1569a4: 0xa0c70000  sb          $a3, 0x0($a2)
    ctx->pc = 0x1569a4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1569a8: 0x5480fff3  bnel        $a0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x1569A8u;
    {
        const bool branch_taken_0x1569a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1569a8) {
            ctx->pc = 0x1569ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1569A8u;
            // 0x1569ac: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x156978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156978;
        }
    }
    ctx->pc = 0x1569B0u;
    // 0x1569b0: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1569b0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
label_1569b4:
    // 0x1569b4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1569b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1569b8: 0x2451dd60  addiu       $s1, $v0, -0x22A0
    ctx->pc = 0x1569b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958432));
    // 0x1569bc: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x1569BCu;
    SET_GPR_U32(ctx, 31, 0x1569C4u);
    ctx->pc = 0x1569C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1569BCu;
    // 0x1569c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x1569BCu, 0x1569C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1569C4u;
label_1569c4:
    // 0x1569c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1569c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1569c8: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x1569c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1569cc: 0xe2182a  slt         $v1, $a3, $v0
    ctx->pc = 0x1569ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1569d0: 0x43380a  movz        $a3, $v0, $v1
    ctx->pc = 0x1569d0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    // 0x1569d4: 0x18e0000b  blez        $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x1569D4u;
    {
        const bool branch_taken_0x1569d4 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x1569D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1569D4u;
        // 0x1569d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1569d4) {
            ctx->pc = 0x156A04u;
            goto label_156a04;
        }
    }
    ctx->pc = 0x1569DCu;
    // 0x1569dc: 0xf11021  addu        $v0, $a3, $s1
    ctx->pc = 0x1569dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x1569e0: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x1569e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1569e4: 0x0  nop
    ctx->pc = 0x1569e4u;
    // NOP
label_1569e8:
    // 0x1569e8: 0x2052021  addu        $a0, $s0, $a1
    ctx->pc = 0x1569e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1569ec: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1569ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1569f0: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x1569f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1569f4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1569f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1569f8: 0xa7102a  slt         $v0, $a1, $a3
    ctx->pc = 0x1569f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1569fc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1569FCu;
    {
        const bool branch_taken_0x1569fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x156A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1569FCu;
        // 0x156a00: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1569fc) {
            ctx->pc = 0x1569E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1569e8;
        }
    }
    ctx->pc = 0x156A04u;
label_156a04:
    // 0x156a04: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x156a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x156a08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x156a08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156a0c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x156a0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x156a10: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x156a10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x156a14: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x156a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156a18: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x156a18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x156a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x156A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156A1Cu;
        // 0x156a20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156A24u;
    // 0x156a24: 0x0  nop
    ctx->pc = 0x156a24u;
    // NOP
    ctx->pc = 0x156a28u;
}
