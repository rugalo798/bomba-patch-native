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

// Function: sub_00145B30
// Address: 0x145b30 - 0x145d10
void sub_00145B30_0x145b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145B30_0x145b30");
#endif

    switch (ctx->pc) {
        case 0x145b4cu: goto label_145b4c;
        default: break;
    }

    ctx->pc = 0x145b30u;

    // 0x145b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x145b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x145b34: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x145b34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x145b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x145b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x145b3c: 0x2484cc10  addiu       $a0, $a0, -0x33F0
    ctx->pc = 0x145b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954000));
    // 0x145b40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x145b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145b44: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x145B44u;
    SET_GPR_U32(ctx, 31, 0x145B4Cu);
    ctx->pc = 0x145B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145B44u;
    // 0x145b48: 0x240602a8  addiu       $a2, $zero, 0x2A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x145B44u, 0x145B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145B4Cu;
label_145b4c:
    // 0x145b4c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145b50: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x145b50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x145b54: 0xac60cc10  sw          $zero, -0x33F0($v1)
    ctx->pc = 0x145b54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECC10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC10u, _value); } while (0);
    // 0x145b58: 0x3c080100  lui         $t0, 0x100
    ctx->pc = 0x145b58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)256 << 16));
    // 0x145b5c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145b60: 0xac80cc14  sw          $zero, -0x33EC($a0)
    ctx->pc = 0x145b60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECC14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC14u, _value); } while (0);
    // 0x145b64: 0xac60cc18  sw          $zero, -0x33E8($v1)
    ctx->pc = 0x145b64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECC18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC18u, _value); } while (0);
    // 0x145b68: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x145b68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x145b6c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145b70: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x145b70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x145b74: 0xac68cc1c  sw          $t0, -0x33E4($v1)
    ctx->pc = 0x145b74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x4ECC1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC1Cu, _value); } while (0);
    // 0x145b78: 0x24a5cc50  addiu       $a1, $a1, -0x33B0
    ctx->pc = 0x145b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954064));
    // 0x145b7c: 0x2484cc10  addiu       $a0, $a0, -0x33F0
    ctx->pc = 0x145b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954000));
    // 0x145b80: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145b84: 0xac64ce14  sw          $a0, -0x31EC($v1)
    ctx->pc = 0x145b84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4ECE14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECE14u, _value); } while (0);
    // 0x145b88: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x145b88u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x145b8c: 0x35030001  ori         $v1, $t0, 0x1
    ctx->pc = 0x145b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)1);
    // 0x145b90: 0x24e7cc90  addiu       $a3, $a3, -0x3370
    ctx->pc = 0x145b90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954128));
    // 0x145b94: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x145b94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4ECC5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC5Cu, _value); } while (0);
    // 0x145b98: 0x3c09004f  lui         $t1, 0x4F
    ctx->pc = 0x145b98u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)79 << 16));
    // 0x145b9c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145ba0: 0x2529ccd0  addiu       $t1, $t1, -0x3330
    ctx->pc = 0x145ba0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294954192));
    // 0x145ba4: 0xac65ce28  sw          $a1, -0x31D8($v1)
    ctx->pc = 0x145ba4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4ECE28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECE28u, _value); } while (0);
    // 0x145ba8: 0x35040003  ori         $a0, $t0, 0x3
    ctx->pc = 0x145ba8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)3);
    // 0x145bac: 0x35030002  ori         $v1, $t0, 0x2
    ctx->pc = 0x145bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)2);
    // 0x145bb0: 0xad24000c  sw          $a0, 0xC($t1)
    ctx->pc = 0x145bb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4ECCDCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECCDCu, _value); } while (0);
    // 0x145bb4: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x145bb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4ECC9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC9Cu, _value); } while (0);
    // 0x145bb8: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x145bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x145bbc: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145bc0: 0x2484cd50  addiu       $a0, $a0, -0x32B0
    ctx->pc = 0x145bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954320));
    // 0x145bc4: 0xac67ce3c  sw          $a3, -0x31C4($v1)
    ctx->pc = 0x145bc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4ECE3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECE3Cu, _value); } while (0);
    // 0x145bc8: 0x35060006  ori         $a2, $t0, 0x6
    ctx->pc = 0x145bc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)6);
    // 0x145bcc: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145bd0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x145bd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECC50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC50u, _value); } while (0);
    // 0x145bd4: 0xac69ce50  sw          $t1, -0x31B0($v1)
    ctx->pc = 0x145bd4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x4ECE50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECE50u, _value); } while (0);
    // 0x145bd8: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x145bd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECC54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC54u, _value); } while (0);
    // 0x145bdc: 0x35030004  ori         $v1, $t0, 0x4
    ctx->pc = 0x145bdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)4);
    // 0x145be0: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x145be0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECC58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC58u, _value); } while (0);
    // 0x145be4: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x145be4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x145be8: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x145be8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECC90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC90u, _value); } while (0);
    // 0x145bec: 0x24a5cd10  addiu       $a1, $a1, -0x32F0
    ctx->pc = 0x145becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954256));
    // 0x145bf0: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x145bf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECC94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC94u, _value); } while (0);
    // 0x145bf4: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x145bf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4ECD1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECD1Cu, _value); } while (0);
    // 0x145bf8: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145bfc: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x145bfcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECC98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECC98u, _value); } while (0);
    // 0x145c00: 0xac65ce64  sw          $a1, -0x319C($v1)
    ctx->pc = 0x145c00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4ECE64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECE64u, _value); } while (0);
    // 0x145c04: 0x35070007  ori         $a3, $t0, 0x7
    ctx->pc = 0x145c04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)7);
    // 0x145c08: 0x35030005  ori         $v1, $t0, 0x5
    ctx->pc = 0x145c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)5);
    // 0x145c0c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x145c0cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECD10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECD10u, _value); } while (0);
    // 0x145c10: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x145c10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4ECD5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECD5Cu, _value); } while (0);
    // 0x145c14: 0x3c08004f  lui         $t0, 0x4F
    ctx->pc = 0x145c14u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)79 << 16));
    // 0x145c18: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145c1c: 0x2508cdd0  addiu       $t0, $t0, -0x3230
    ctx->pc = 0x145c1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294954448));
    // 0x145c20: 0xac64ce78  sw          $a0, -0x3188($v1)
    ctx->pc = 0x145c20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4ECE78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECE78u, _value); } while (0);
    // 0x145c24: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145c28: 0xad07000c  sw          $a3, 0xC($t0)
    ctx->pc = 0x145c28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4ECDDCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECDDCu, _value); } while (0);
    // 0x145c2c: 0x2463cd90  addiu       $v1, $v1, -0x3270
    ctx->pc = 0x145c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954384));
    // 0x145c30: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x145c30u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x145c34: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x145c34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4ECD9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECD9Cu, _value); } while (0);
    // 0x145c38: 0x24e7ce24  addiu       $a3, $a3, -0x31DC
    ctx->pc = 0x145c38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954532));
    // 0x145c3c: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145c40: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x145c40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECD14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECD14u, _value); } while (0);
    // 0x145c44: 0xacc3ce8c  sw          $v1, -0x3174($a2)
    ctx->pc = 0x145c44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4ECE8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECE8Cu, _value); } while (0);
    // 0x145c48: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145c48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145c4c: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x145c4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECD18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECD18u, _value); } while (0);
    // 0x145c50: 0xacc8cea0  sw          $t0, -0x3160($a2)
    ctx->pc = 0x145c50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x4ECEA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECEA0u, _value); } while (0);
    // 0x145c54: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x145c54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x145c58: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145c58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145c5c: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x145c5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECCD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECCD0u, _value); } while (0);
    // 0x145c60: 0xacc7ce10  sw          $a3, -0x31F0($a2)
    ctx->pc = 0x145c60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4ECE10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECE10u, _value); } while (0);
    // 0x145c64: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x145c64u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x145c68: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145c68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145c6c: 0x24e7ce38  addiu       $a3, $a3, -0x31C8
    ctx->pc = 0x145c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954552));
    // 0x145c70: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x145c70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECCD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECCD4u, _value); } while (0);
    // 0x145c74: 0xacc7ce24  sw          $a3, -0x31DC($a2)
    ctx->pc = 0x145c74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4ECE24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECE24u, _value); } while (0);
    // 0x145c78: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x145c78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x145c7c: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145c80: 0x24e7ce4c  addiu       $a3, $a3, -0x31B4
    ctx->pc = 0x145c80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954572));
    // 0x145c84: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x145c84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECCD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECCD8u, _value); } while (0);
    // 0x145c88: 0xacc7ce38  sw          $a3, -0x31C8($a2)
    ctx->pc = 0x145c88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4ECE38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECE38u, _value); } while (0);
    // 0x145c8c: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x145c8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x145c90: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145c90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145c94: 0x24e7ce60  addiu       $a3, $a3, -0x31A0
    ctx->pc = 0x145c94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954592));
    // 0x145c98: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x145c98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECD50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECD50u, _value); } while (0);
    // 0x145c9c: 0xacc7ce4c  sw          $a3, -0x31B4($a2)
    ctx->pc = 0x145c9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4ECE4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECE4Cu, _value); } while (0);
    // 0x145ca0: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x145ca0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x145ca4: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145ca8: 0x24e7ce74  addiu       $a3, $a3, -0x318C
    ctx->pc = 0x145ca8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954612));
    // 0x145cac: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x145cacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECD54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECD54u, _value); } while (0);
    // 0x145cb0: 0xacc7ce60  sw          $a3, -0x31A0($a2)
    ctx->pc = 0x145cb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4ECE60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECE60u, _value); } while (0);
    // 0x145cb4: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145cb8: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x145cb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECD58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECD58u, _value); } while (0);
    // 0x145cbc: 0x24c6ce88  addiu       $a2, $a2, -0x3178
    ctx->pc = 0x145cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954632));
    // 0x145cc0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x145cc0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECD90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECD90u, _value); } while (0);
    // 0x145cc4: 0xaca6ce74  sw          $a2, -0x318C($a1)
    ctx->pc = 0x145cc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4ECE74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECE74u, _value); } while (0);
    // 0x145cc8: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145ccc: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x145cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x145cd0: 0x24c6ce9c  addiu       $a2, $a2, -0x3164
    ctx->pc = 0x145cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954652));
    // 0x145cd4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x145cd4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECD94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECD94u, _value); } while (0);
    // 0x145cd8: 0xaca6ce88  sw          $a2, -0x3178($a1)
    ctx->pc = 0x145cd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4ECE88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECE88u, _value); } while (0);
    // 0x145cdc: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145ce0: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x145ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x145ce4: 0x24c6ce10  addiu       $a2, $a2, -0x31F0
    ctx->pc = 0x145ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954512));
    // 0x145ce8: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x145ce8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECD98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECD98u, _value); } while (0);
    // 0x145cec: 0xaca6ceb0  sw          $a2, -0x3150($a1)
    ctx->pc = 0x145cecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4ECEB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECEB0u, _value); } while (0);
    // 0x145cf0: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x145cf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECDD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECDD0u, _value); } while (0);
    // 0x145cf4: 0xad000004  sw          $zero, 0x4($t0)
    ctx->pc = 0x145cf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECDD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECDD4u, _value); } while (0);
    // 0x145cf8: 0xad000008  sw          $zero, 0x8($t0)
    ctx->pc = 0x145cf8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4ECDD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ECDD8u, _value); } while (0);
    // 0x145cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x145cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145d00: 0x3e00008  jr          $ra
    ctx->pc = 0x145D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145D00u;
        // 0x145d04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145D08u;
    // 0x145d08: 0x0  nop
    ctx->pc = 0x145d08u;
    // NOP
    // 0x145d0c: 0x0  nop
    ctx->pc = 0x145d0cu;
    // NOP
    ctx->pc = 0x145d10u;
}
